/*
 * XREFs of GetLocalizedName @ 0x1801F4590
 * Callers:
 *     GetMUIString @ 0x1801F26CC (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x1801F51D0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     FindResourceId @ 0x1801F426C (FindResourceId.c)
 *     GetStringFromReg @ 0x1801F4DEC (GetStringFromReg.c)
 *     LoadStringResource @ 0x1801F5058 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x1801F5C98 (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6)
{
  BOOL v8; // esi
  int StringFromReg; // ebx
  bool v11; // zf
  HINSTANCE MUILibraryW; // rdi
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v16[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+58h] [rbp-A8h]
  BYTE Data[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(Data, 0, sizeof(Data));
  cbData = 256;
  v11 = dword_180348480 == 0;
  *a5 = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_180348480 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( (int)StringCchCatW((unsigned __int16 *)Buffer, 260LL, (char *)L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, 8u, 0x400u);
      if ( MUILibraryW )
      {
        dword_180348480 = 0;
        v8 = 1;
        v18 = 0;
        *(_OWORD *)v16 = 0LL;
        v17 = 0LL;
        StringFromReg = GetStringFromReg(hKey, a3, v16, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          StringFromReg = FindResourceId((__int64)v16, &v14);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
              v8 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_180348480 || v8 )
  {
LABEL_12:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, Data, &cbData) )
    {
      StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
