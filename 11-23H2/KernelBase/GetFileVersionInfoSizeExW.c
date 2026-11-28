/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x18003D3B0
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x180082750 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeA @ 0x1800AD780 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeExA @ 0x180123080 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     FindVersionResourceSafe @ 0x18003E6D8 (FindVersionResourceSafe.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     _ExtractVersionResource16W @ 0x1800AB668 (_ExtractVersionResource16W.c)
 *     FilterCorruptedModuleException @ 0x180122530 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  DWORD v8; // ebx
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // ecx
  DWORD dwErrCode; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF
  HMODULE v18; // [rsp+68h] [rbp+20h]

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  v18 = Library;
  SetErrorMode(v6);
  if ( Library || GetLastError() != 2 )
  {
    v8 = 0;
    if ( !Library )
    {
      hMem = 0LL;
      v13 = ExtractVersionResource16W(lpwstrFilename, &hMem);
      if ( v13 )
      {
        if ( v13 < 0x48 || (v15 = *(unsigned __int16 *)hMem, v15 > v13) || (unsigned __int16)v15 > 0x8000u )
        {
          v8 = 13;
          v13 = 0;
        }
      }
      else
      {
        v8 = 1812;
      }
      LocalFree(hMem);
      SetLastError_0(v8);
      v14 = (v13 + 3) & 0xFFFFFFFC;
      if ( v14 )
        return 3 * v14;
      return v5;
    }
    LODWORD(hMem) = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, Library, &hMem);
    if ( VersionResourceSafe )
    {
      if ( (unsigned int)hMem >= 0x5C )
      {
        v10 = *VersionResourceSafe;
        if ( v10 <= (unsigned int)hMem && (unsigned __int16)v10 <= 0x8000u )
        {
          v11 = (v10 + 3) & 0xFFFFFFFC;
          LODWORD(hMem) = v11;
          if ( *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_14;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v11 = 0;
    LODWORD(hMem) = 0;
LABEL_14:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v11 )
      return 2 * v11 + 4;
    return v5;
  }
  return 0;
}
