/*
 * XREFs of ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyInswapPowerBoost@@YAJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall RmpPowerBoostWatchdogCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_TIMER Timer)
{
  int v4; // edi
  int v5; // esi
  int v6; // edx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE v11[4]; // [rsp+30h] [rbp-B8h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-B4h] BYREF
  _BYTE v13[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v13, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v13);
  LOBYTE(v4) = 0;
  v5 = 0;
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D94A1);
  }
  RmpPowerBoostAcquireLockExclusive((struct _RM_POWERBOOST_CONTEXT *)(Context + 104));
  v6 = *((_DWORD *)Context + 42);
  if ( (Context[3528] & 1) == 0 && (v6 & 2) != 0 )
  {
    RmpPowerBoostArmWatchdog((struct _RM_POWERBOOST_CONTEXT *)(Context + 104));
    v7 = *((_DWORD *)Context + 42);
    if ( (v7 & 1) == 0 )
    {
      *((_DWORD *)Context + 42) = v7 & 0xFFFFFFFD;
      RmpSystemApplyInswapPowerBoost(0);
    }
    v4 = *((_DWORD *)Context + 42) & 1;
    v5 = CempQueryUnbiasedInterruptTimeMs64() - *((_DWORD *)Context + 26);
  }
  else
  {
    *((_DWORD *)Context + 42) = v6 & 0xFFFFFFFE;
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    v12[0] = v5;
    v11[0] = v4 ^ 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v8,
      byte_1800D93C6,
      v9,
      v10,
      (__int64)v11,
      (__int64)v12);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)(Context + 104));
  CempLockTrackerClearForThread(HampLockTrackerId);
}
