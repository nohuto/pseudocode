/*
 * XREFs of ?AreAnimationsEnabled@CUndockedSearchAppExperienceManagerConfig@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimationsEnabled@?$consume_Windows_UI_ViewManagement_IUISettings@UIUISettings@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

char __fastcall CUndockedSearchAppExperienceManagerConfig::AreAnimationsEnabled(
        CUndockedSearchAppExperienceManagerConfig *this)
{
  return winrt::impl::consume_Windows_UI_ViewManagement_IUISettings<winrt::Windows::UI::ViewManagement::IUISettings>::AnimationsEnabled((__int64 *)this + 2);
}
