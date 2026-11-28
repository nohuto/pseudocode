/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FD7B0
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECFA0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECFC0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECFE0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED000 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED020 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED040 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs",
           0x44u,
           a2);
}
