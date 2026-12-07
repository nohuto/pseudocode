/*
 * XREFs of ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     EnablePrivilege
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall CGlobalStore::GetLsaHandle(CGlobalStore *this, void **a2)
{
  ULONG v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // edx
  __int64 v7; // rcx
  HANDLE *v8; // rsi
  NTSTATUS v9; // eax
  int v10; // eax
  ULONG v11; // eax
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  _STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  ULONG SecurityMode; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (HANDLE *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    v9 = EnablePrivilege(v7, v6);
    if ( v9 < 0 )
    {
      v11 = RtlNtStatusToDosError(v9);
      v4 = v11;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 10;
        goto LABEL_12;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids);
      }
      RtlInitString(&DestinationString, "Winlogon");
      v10 = LsaRegisterLogonProcess(&DestinationString, v8, &SecurityMode);
      if ( v10 < 0 )
      {
        v11 = RtlNtStatusToDosError(v10);
        v4 = v11;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 12;
LABEL_12:
          WPP_SF_l(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v11);
        }
      }
    }
  }
  if ( !v4 )
  {
    *a2 = *v8;
  }
  RtlLeaveCriticalSection(v5);
  return v4;
}
