/*
 * XREFs of CSyncIntegrationManager_CreateInstance
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run
 * Callees:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  _RTL_RUN_ONCE *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  CCritSecDelayInitBase::Lock((_RTL_RUN_ONCE *)&stru_180829650, &v8);
  v5 = -2147020579;
  if ( !byte_180826950 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180828228;
    if ( qword_180828228 )
    {
LABEL_5:
      v5 = (**v6)(v6, a2, a3);
      goto LABEL_6;
    }
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(0LL);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180828228;
      goto LABEL_5;
    }
  }
LABEL_6:
  CCritSecDelayInitBase::AutoLock::~AutoLock((LPCRITICAL_SECTION *)&v8);
  return (unsigned int)v5;
}
