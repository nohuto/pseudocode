/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FD8A0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED1E0 (-GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED200 (-GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, a2);
}
