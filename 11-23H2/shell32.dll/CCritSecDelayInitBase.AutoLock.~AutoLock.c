/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 * Callers:
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0
 *     CSyncIntegrationManager_CreateInstance
 *     UninitializeSyncStatusCache
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
