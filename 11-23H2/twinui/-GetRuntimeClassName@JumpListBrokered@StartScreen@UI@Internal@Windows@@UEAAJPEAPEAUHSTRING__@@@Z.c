/*
 * XREFs of ?GetRuntimeClassName@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802B28F0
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
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.UI.StartScreen.JumpListBrokered", 0x30u, a2);
}
