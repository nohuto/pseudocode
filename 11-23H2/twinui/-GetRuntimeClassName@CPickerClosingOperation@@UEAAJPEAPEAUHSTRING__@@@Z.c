/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803102C0
 * Callers:
 *     ?GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800EE390 (-GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingOperation::GetRuntimeClassName(CPickerClosingOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, a2);
}
