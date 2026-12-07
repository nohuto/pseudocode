/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ
 * Callers:
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(
        int (__fastcall ****this)(Windows::Internal *, GUID *, __int64 *))
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  struct IUnknown *v4; // rdx

  if ( this[12] )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(this[12], v3) )
    {
      Windows::Internal::IUnknown_TryToReturnActivation(this[61], v4);
    }
  }
  return 0LL;
}
