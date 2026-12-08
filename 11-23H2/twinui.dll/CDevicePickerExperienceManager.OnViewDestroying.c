/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroying(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdx
  HWND v5; // rcx

  if ( *((_QWORD *)this + 17) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                                     *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 17),
                                     v4) )
    {
      v5 = (HWND)*((_QWORD *)this + 8);
      if ( v5 )
      {
        if ( !SetForegroundWindow(v5)
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            -2147467259);
        }
      }
    }
  }
  return 0LL;
}
