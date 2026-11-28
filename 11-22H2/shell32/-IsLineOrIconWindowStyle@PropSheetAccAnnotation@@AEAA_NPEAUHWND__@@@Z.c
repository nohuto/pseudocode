/*
 * XREFs of ?IsLineOrIconWindowStyle@PropSheetAccAnnotation@@AEAA_NPEAUHWND__@@@Z @ 0x1801137B8
 * Callers:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

bool __fastcall PropSheetAccAnnotation::IsLineOrIconWindowStyle(PropSheetAccAnnotation *this, HWND a2)
{
  int v3; // eax
  WCHAR ClassName[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( !GetClassNameW(a2, ClassName, 20) || lstrcmpiW(L"Static", ClassName) )
    return 0;
  v3 = GetWindowLongW(a2, -16) & 0x1F;
  return v3 == 16 || v3 == 3 || v3 == 14;
}
