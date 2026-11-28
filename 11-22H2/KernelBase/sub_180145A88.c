/*
 * XREFs of sub_180145A88 @ 0x180145A88
 * Callers:
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180145BC0 @ 0x180145BC0 (sub_180145BC0.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 */

__int64 __fastcall sub_180145A88(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  WCHAR LibFileName[512]; // [rsp+20h] [rbp-428h] BYREF

  v3 = 0;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180148C18(a1, LibFileName) || !(unsigned int)sub_180145BC0(LibFileName) )
    return (unsigned int)-1073741515;
  v6 = SetErrorMode(0x8003u);
  SetErrorMode(v6 | 0x8003);
  *a3 = LoadLibraryExW(LibFileName, 0LL, 0);
  SetErrorMode(v6);
  if ( *a3 )
    *a2 = GetProcAddress(*a3, "NlsDllCodePageTranslation");
  if ( !*a2 )
  {
    if ( *a3 )
    {
      v3 = -1073741511;
      FreeLibrary(*a3);
      return v3;
    }
    return (unsigned int)-1073741515;
  }
  return v3;
}
