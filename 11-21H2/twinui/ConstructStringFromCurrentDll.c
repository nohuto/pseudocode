/*
 * XREFs of ConstructStringFromCurrentDll @ 0x1803F2940
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180323020 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18033F728 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180349624 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ConstructMessageStringW @ 0x1803F3734 (ConstructMessageStringW.c)
 */

__int64 ConstructStringFromCurrentDll(__int64 *a1, unsigned __int16 a2, ...)
{
  __int64 v3; // rax
  va_list v5; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v5, va);
  v3 = ConstructMessageStringW(&_ImageBase, a2, &v5);
  *a1 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
