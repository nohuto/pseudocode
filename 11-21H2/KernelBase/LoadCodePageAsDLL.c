/*
 * XREFs of LoadCodePageAsDLL @ 0x18010B594
 * Callers:
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 * Callees:
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     SetErrorMode @ 0x180089830 (SetErrorMode.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     NlsIsDll @ 0x18010B6CC (NlsIsDll.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 */

__int64 __fastcall LoadCodePageAsDLL(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  WCHAR LibFileName[512]; // [rsp+20h] [rbp-428h] BYREF

  v3 = 0;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)GetCodePageDLLPathName(a1, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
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
