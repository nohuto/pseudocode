/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperience@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C7150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperience::GetRuntimeClassName(DesktopContactCardExperience *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Desktop.ContactCardExperience", 0x2Eu, a2);
}
