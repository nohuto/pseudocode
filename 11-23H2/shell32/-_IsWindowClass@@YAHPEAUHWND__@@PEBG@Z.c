/*
 * XREFs of ?_IsWindowClass@@YAHPEAUHWND__@@PEBG@Z @ 0x18026F6D0
 * Callers:
 *     ?StubWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18026F130 (-StubWndProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18026F5B4 (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall _IsWindowClass(HWND a1, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !GetClassNameW(a1, ClassName, 128) )
    return 0;
  v3 = 1;
  if ( CompareStringOrdinal(ClassName, -1, a2, -1, 1) != 2 )
    return 0;
  return v3;
}
