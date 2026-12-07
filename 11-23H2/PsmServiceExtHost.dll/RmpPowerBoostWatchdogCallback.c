/*
 * XREFs of ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyInswapPowerBoost@@YAJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall RmpPowerBoostWatchdogCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  __int64 v4; // rdx
  int v5; // edi
  DWORD v6; // esi
  int Ptr; // edx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _BYTE v12[8]; // [rsp+30h] [rbp-D8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v14[144]; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+D0h] [rbp-38h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  LOBYTE(v5) = 0;
  v6 = 0;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C47A0,
      0LL,
      0LL,
      2u,
      &v15);
  }
  RmpPowerBoostAcquireLockExclusive(Context + 13, v4);
  Ptr = (int)Context[21].Ptr;
  if ( ((__int64)Context[441].Ptr & 1) == 0 && (Ptr & 2) != 0 )
  {
    RmpPowerBoostArmWatchdog((struct _RM_POWERBOOST_CONTEXT *)&Context[13]);
    v8 = (int)Context[21].Ptr;
    if ( (v8 & 1) == 0 )
    {
      LODWORD(Context[21].Ptr) = v8 & 0xFFFFFFFD;
      RmpSystemApplyInswapPowerBoost(0);
    }
    v5 = (__int64)Context[21].Ptr & 1;
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v6 = InterruptTime.QuadPart / 0x2710uLL - LODWORD(Context[13].Ptr);
  }
  else
  {
    LODWORD(Context[21].Ptr) = Ptr & 0xFFFFFFFE;
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    InterruptTime.LowPart = v6;
    v12[0] = v5 ^ 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v9,
      byte_1800C4756,
      v10,
      v11,
      (__int64)v12,
      (__int64)&InterruptTime);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)&Context[13]);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
