/*
 * XREFs of ?IsValidHwnd@CUndockedSearchAppExperienceManagerConfig@@UEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

bool __fastcall CUndockedSearchAppExperienceManagerConfig::IsValidHwnd(
        CUndockedSearchAppExperienceManagerConfig *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  HWND v2; // rax

  return a2 && (v2 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2, a2)) != 0LL && IsWindow(v2);
}
