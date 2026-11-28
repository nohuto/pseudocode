/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x180093D04
 * Callers:
 *     UninitializeSyncStatusCache @ 0x180093C74 (UninitializeSyncStatusCache.c)
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0 @ 0x1801B9416 (_COperationDataProvider--WriteCurrentItem_--_1_--dtor$0.c)
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0 @ 0x1801B94F4 (_COperationDataProvider--WriteLocations_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18035CDC5 (_CInitializeAutoPlayForegroundControl--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18035E5B8 (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x180362CED (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x18043A378 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x18043A622 (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x18069F0A0 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
