/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18024E2DC
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022C140 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024D970 (-OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x18024CD58 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180250FC8 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  struct IUnknown *v4; // rdx

  if ( *((_QWORD *)this + 12) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 12), v3) )
      Windows::Internal::IUnknown_TryToReturnActivation(
        *((int (__fastcall ****)(Windows::Internal *, GUID *, __int64 *))this + 61),
        v4);
  }
  return 0LL;
}
