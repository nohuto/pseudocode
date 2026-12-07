/*
 * XREFs of ?HampActExpirationTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampActMarkExpired@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActVerify@@YA?AW4_HAM_ACTIVITY_VERIFY_STATUS@@PEAU_HAM_ACTIVITY@@K@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 *     memset_0
 */

void __fastcall HampActExpirationTimerCallback(PTP_CALLBACK_INSTANCE Instance, PRTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  struct _HAM_DEPENDENCY_GROUP *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  PRTL_SRWLOCK v8[2]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v9[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(v9, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v9);
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D6D0A);
  }
  HampHostAcquireLockExclusiveEx(Context[10], 0);
  HampActVerify((__int64)Context);
  if ( Context[67] == (PRTL_SRWLOCK)Timer )
  {
    Context[67] = 0LL;
    Context[68] = 0LL;
    HampActMarkExpired((struct _HAM_ACTIVITY *)Context);
    HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  }
  else
  {
    Timer = 0LL;
  }
  HampActVerify((__int64)Context);
  if ( Timer )
  {
    v5 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  }
  else
  {
    v5 = 0LL;
  }
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)Context[10]);
  CemRcObjectDereference(Context);
  if ( v5 )
  {
    HampDepGroupRunStateChangeWorker(v5);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( Timer )
  {
    TpReleaseTimer(Timer);
  }
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    v8[0] = Context[5];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E92B0,
      byte_1800D6CCE,
      v6,
      v7,
      (__int64)v8);
  }
}
