/*
 * XREFs of CSyncIntegrationManager_CreateInstance @ 0x18069F0A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run @ 0x18069D6B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___--Run.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1806A0BA4 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1806A1550 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 * Callees:
 *     ?Lock@CCritSecDelayInitBase@@QEAA?AUAutoLock@1@XZ @ 0x180093CE0 (-Lock@CCritSecDelayInitBase@@QEAA-AUAutoLock@1@XZ.c)
 *     ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x180093D04 (--1AutoLock@CCritSecDelayInitBase@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18069C3B0 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  LPCRITICAL_SECTION v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  CCritSecDelayInitBase::Lock(&stru_1808296A0, &v8);
  v5 = -2147020579;
  if ( !byte_180826950 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180828218;
    if ( qword_180828218 )
    {
LABEL_5:
      v5 = (**v6)(v6, a2, a3);
      goto LABEL_6;
    }
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(0LL);
    if ( v5 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180828218;
      goto LABEL_5;
    }
  }
LABEL_6:
  CCritSecDelayInitBase::AutoLock::~AutoLock(&v8);
  return (unsigned int)v5;
}
