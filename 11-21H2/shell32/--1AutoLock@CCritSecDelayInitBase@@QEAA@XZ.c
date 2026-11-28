/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800CDC58
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x1800288F0 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x1800CDBEC (UninitializeSyncStatusCache.c)
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x180309485 (_CInitializeAutoPlayForegroundControl--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18030ACC8 (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x18030F41E (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0 @ 0x1803768B6 (_COperationDataProvider--WriteCurrentItem_--_1_--dtor$0.c)
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0 @ 0x180376994 (_COperationDataProvider--WriteLocations_--_1_--dtor$0.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x1803B8D28 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x1803B8FD2 (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
