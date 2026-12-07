/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, a2);
}
