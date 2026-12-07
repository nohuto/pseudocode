/*
 * XREFs of ?RmpPowerBoostStartTimedBoost@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 * Callers:
 *     ?HampActTryStart@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmTimedBoostTimer@@YAX_KPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyAppLaunchPowerBoost@@YAJK@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpPowerBoostStartTimedBoost(struct _RM_SERVICE_GLOBALS *a1, __int64 a2)
{
  _BYTE *v2; // rbx
  __int64 v3; // rsi
  char *v4; // rdi
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  LARGE_INTEGER InterruptTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  InterruptTime.QuadPart = (LONGLONG)a1;
  v2 = RmSvcGlobals;
  v3 = (unsigned int)a2;
  v4 = (char *)RmSvcGlobals + 104;
  RmpPowerBoostAcquireLockExclusive((_RTL_SRWLOCK *)RmSvcGlobals + 13, a2);
  if ( (v2[3528] & 1) != 0 )
  {
    v5 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_10;
  }
  if ( (v4[64] & 4) == 0 )
  {
    v5 = RmpSystemApplyAppLaunchPowerBoost(1);
    if ( v5 < 0 )
    {
      goto LABEL_10;
    }
    *((_DWORD *)v4 + 16) |= 4u;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v6 = *((_QWORD *)v4 + 6);
  v7 = InterruptTime.QuadPart / 0x2710uLL;
  if ( v6 <= InterruptTime.QuadPart / 0x2710uLL + v3 )
  {
    v6 = InterruptTime.QuadPart / 0x2710uLL + v3;
  }
  v8 = (v4[64] & 8) == 0;
  *((_QWORD *)v4 + 6) = v6;
  if ( v8 )
  {
    RmpPowerBoostArmTimedBoostTimer(v7, (struct _RM_POWERBOOST_CONTEXT *)v4);
  }
  v5 = 0;
LABEL_10:
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v14 = *((_QWORD *)v4 + 6);
    InterruptTime.LowPart = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_1800C4716,
      v10,
      v11,
      (__int64)&InterruptTime,
      (__int64)&v14);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)v4);
  return (unsigned int)v5;
}
