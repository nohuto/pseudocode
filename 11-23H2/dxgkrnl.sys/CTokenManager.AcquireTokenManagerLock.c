/*
 * XREFs of ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 * Callers:
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?ClearAnalogTokenQueue@CTokenManager@@UEAAXXZ
 *     ?ConfirmOutstandingAnalogToken@CTokenManager@@UEAAXXZ
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 *     ?EnsureTokenQueueForPresent@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?GetAnalogExclusiveTokenEvent@CTokenManager@@UEAAJPEAPEAX@Z
 *     ?GetAnalogSurfaceUpdates@CTokenManager@@UEAAHIIPEAUCSM_SURFACE_UPDATE_@@PEAI@Z
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?LockIfNotTokenThread@CTokenManager@@UEAAXXZ
 *     ?ProcessGdiSysmemTokens@CTokenManager@@IEAAJXZ
 *     ?ResetAdapterCollection@CTokenManager@@MEAAXXZ
 *     ?ReturnLegacyTokenBuffer@CTokenManager@@QEAAXPEAVCLegacyTokenBuffer@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::AcquireTokenManagerLock(CTokenManager *this)
{
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  *((_QWORD *)this + 13) = KeGetCurrentThread();
}
