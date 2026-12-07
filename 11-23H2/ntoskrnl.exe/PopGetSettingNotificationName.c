/*
 * XREFs of PopGetSettingNotificationName
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     MmIsSessionInCurrentServerSilo
 *     PopCreateNotificationName
 *     PopDiagTracePowerSettingRegistration
 *     PopFindPowerSettingConfiguration
 *     PopSetNotificationWork
 *     PopStateIsSessionSpecific
 *     PopValidateContextMembership
 *     PsGetCurrentSilo
 *     PsGetProcessSessionIdEx
 *     PsIsHostSilo
 *     PsIsServiceSession
 */

__int64 __fastcall PopGetSettingNotificationName(__int64 a1, _WNF_STATE_NAME *a2)
{
  char v3; // r12
  char v4; // r13
  char v5; // r14
  unsigned int v6; // edi
  _QWORD *v7; // r15
  PVOID *PowerSettingConfiguration; // rax
  _WNF_STATE_NAME *v9; // rsi
  _WNF_STATE_NAME v10; // rax
  int v11; // ebx
  _EJOB *CurrentSilo; // rax
  unsigned int ProcessSessionId; // eax
  unsigned int v15; // esi
  __int64 v16; // rcx
  _WNF_STATE_NAME StateName; // [rsp+40h] [rbp-38h] BYREF

  StateName = 0LL;
  v3 = 0;
  v4 = 0;
  ExAcquireFastMutex(&PopSettingLock);
  v5 = 1;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 16);
  }
  else
  {
    v6 = -1;
  }
  v7 = (_QWORD *)(a1 & -(__int64)(a1 != 0));
  if ( !v7 )
  {
    v10 = PopPopPowerSettingSetChangeNotification;
    if ( PopPopPowerSettingSetChangeNotification == __PAIR64__(PopPopPowerSettingSetChangeNotification.Data[0], 0) )
    {
      v11 = PopCreateNotificationName(&StateName);
      if ( v11 < 0 )
      {
        goto LABEL_12;
      }
      PopPopPowerSettingSetChangeNotification = StateName;
      goto LABEL_11;
    }
LABEL_10:
    StateName = v10;
LABEL_11:
    ExReleaseFastMutex(&PopSettingLock);
    v5 = 0;
    *a2 = StateName;
    v11 = 0;
    goto LABEL_12;
  }
  if ( PopStateIsSessionSpecific((_QWORD *)(a1 & -(__int64)(a1 != 0))) )
  {
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v15 = ProcessSessionId;
    if ( v6 == -1 || v6 == ProcessSessionId )
    {
      if ( ProcessSessionId == -1 || PsIsServiceSession(ProcessSessionId) )
      {
        v11 = -1073741811;
        goto LABEL_15;
      }
      v6 = v15;
    }
    else
    {
      v11 = PopValidateContextMembership(SeLocalSystemSid);
      if ( v11 < 0 )
      {
        if ( !PsIsServiceSession(v15)
          || !MmIsSessionInCurrentServerSilo(v6)
          || (v11 = PopValidateContextMembership(SeExports->SeLocalServiceSid), v11 < 0) )
        {
LABEL_12:
          if ( v11 && v11 != -1073741275 )
          {
            goto LABEL_15;
          }
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    v6 = -1;
  }
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(v7, v6);
  v9 = (_WNF_STATE_NAME *)PowerSettingConfiguration;
  if ( PowerSettingConfiguration )
  {
    v4 = 1;
    if ( !*((_DWORD *)PowerSettingConfiguration + 14) && !*((_DWORD *)PowerSettingConfiguration + 15) )
    {
      v11 = PopCreateNotificationName(&StateName);
      if ( v11 < 0 )
      {
        goto LABEL_12;
      }
      v16 = *v7 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
      if ( *v7 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      {
        v16 = v7[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
      }
      if ( !v16 )
      {
        v9[6].Data[1] |= 8u;
      }
      v9[7] = StateName;
      v9[6].Data[1] |= 1u;
      v3 = 1;
      goto LABEL_11;
    }
    v10 = (_WNF_STATE_NAME)PowerSettingConfiguration[7];
    goto LABEL_10;
  }
  v11 = -1073741275;
LABEL_13:
  CurrentSilo = PsGetCurrentSilo();
  if ( !PsIsHostSilo(CurrentSilo) )
  {
    PopDiagTracePowerSettingRegistration((__int64)v7, v6, v4);
  }
LABEL_15:
  if ( v5 )
  {
    ExReleaseFastMutex(&PopSettingLock);
  }
  if ( v3 )
  {
    PopSetNotificationWork(0x80u);
  }
  return (unsigned int)v11;
}
