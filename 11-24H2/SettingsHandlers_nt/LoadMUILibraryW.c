/*
 * XREFs of LoadMUILibraryW @ 0x18027858C
 * Callers:
 *     GetLocalizedName @ 0x180276F00 (GetLocalizedName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     GetOSType @ 0x180277F7C (GetOSType.c)
 *     LoadMUIFile @ 0x1802780B0 (LoadMUIFile.c)
 *     LookupLangID @ 0x180278124 (LookupLangID.c)
 *     MapMUIFile @ 0x1802782D4 (MapMUIFile.c)
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  DWORD v3; // edi
  HINSTANCE result; // rax
  HINSTANCE v6; // rbx
  WCHAR *v7; // r14
  HINSTANCE MUIFile; // r15
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v11[88]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR v13[88]; // [rsp+308h] [rbp+200h] BYREF

  v3 = 0;
  FilePart = 0LL;
  if ( !pszFullModuleName )
    return 0LL;
  dword_18040F040 = GetOSType();
  result = LoadLibraryExW(pszFullModuleName, 0LL, dword_18040F040 & 0x20 | 2u);
  v6 = result;
  if ( !result )
    return 0LL;
  if ( (dword_18040F040 & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0LL, pszFullModuleName, 0LL, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  if ( FilePart )
  {
    v7 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    v7 = 0LL;
    FilePart = Buffer;
  }
  if ( FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0)
    && (dword_18040F040 & 7) != 0
    && (unsigned int)LookupLangID(0x400u, v11, v13, 0LL)
    && (MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v11, (__int64)FilePart)) != 0LL )
  {
    FreeLibrary(v6);
    return MUIFile;
  }
  else
  {
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      FreeLibrary(v6);
      if ( (GetOSType() & 0x38) != 0 )
      {
        StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%s\\%s", v7, FilePart);
        return MapMUIFile(Buffer, 1, 0);
      }
      else
      {
        LOBYTE(v3) = (GetOSType() & 0x26) != 0;
        return LoadLibraryExW(pszFullModuleName, 0LL, v3);
      }
    }
    return v6;
  }
}
