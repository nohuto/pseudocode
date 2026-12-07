/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$1
 *     _BroadcastDVRComponent::GetSortedUniqueProcessList_::_1_::dtor$1
 *     _BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag_::_1_::dtor$2
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_TraceOutputFilePath__
 *     _IsGameManager::CheckStateRepositoryForIsGameFromAppId_::_1_::dtor$5
 *     _IsGameManager::CheckStateRepositoryForIsGameFromAppId_::_1_::dtor$7
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$0
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$1
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$1
 *     _IsGameManager::UpdateGameFullPathInGameConfigStore_::_1_::dtor$0
 *     _UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor$32
 *     _UwpWindowEventDispatcher::UwpWindowAdded_::_1_::dtor$11
 *     _UwpWindowEventDispatcher::UwpWindowAdded_::_1_::dtor$12
 *     _WindowEventDispatcher::AppViewActivationRequested_::_1_::dtor$29
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    WindowsDeleteString(v1);
  }
}
