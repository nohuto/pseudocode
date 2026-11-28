/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FD870
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED120 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED140 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED160 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED180 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED1A0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED1C0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::GetRuntimeClassName(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileSavePickerActivatedEventArgs",
           0x44u,
           a2);
}
