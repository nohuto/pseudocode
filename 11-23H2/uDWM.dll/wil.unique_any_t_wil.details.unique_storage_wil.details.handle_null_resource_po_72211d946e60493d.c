/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     _CAccentAcrylicBlurBehind::InitializeDComp_::_1_::dtor$0
 *     _CDCompositionInteropVisual::Initialize_::_1_::dtor$1
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$1
 *     _CGlobalLightSet::AddNewRevealAmbientLight_::_1_::dtor$4
 *     _CProjectedShadowScene::CreateProjectedShadowReceiverVisual_::_1_::dtor$0
 *     _CSpriteVisual::Initialize_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$3
 *     _CWindowData::EnsureClientAreaVisualProxy_::_1_::dtor$0
 *     _CWindowList::_CWindowList_::_1_::dtor$10
 *     _CWindowList::CaptureDesktop_::_1_::dtor$1
 *     _CWindowList::ClipChange_::_1_::dtor$1
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
