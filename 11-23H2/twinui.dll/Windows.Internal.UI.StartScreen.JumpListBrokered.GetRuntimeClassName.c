/*
 * XREFs of ?GetRuntimeClassName@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::GetRuntimeClassName(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.UI.StartScreen.JumpListBrokered", 0x30u, a2);
}
