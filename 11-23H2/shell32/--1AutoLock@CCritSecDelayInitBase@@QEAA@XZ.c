/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1800B9268
 * Callers:
 *     UninitializeSyncStatusCache @ 0x1800B91D8 (UninitializeSyncStatusCache.c)
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0 @ 0x1801B9886 (_COperationDataProvider--WriteCurrentItem_--_1_--dtor$0.c)
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0 @ 0x1801B9964 (_COperationDataProvider--WriteLocations_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18035C5D5 (_CInitializeAutoPlayForegroundControl--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18035DDC8 (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x18036251D (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x180439B58 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x180439E02 (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 *     CSyncIntegrationManager_CreateInstance @ 0x18069E660 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
