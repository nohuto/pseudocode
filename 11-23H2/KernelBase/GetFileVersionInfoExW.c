/*
 * XREFs of GetFileVersionInfoExW @ 0x18003D140
 * Callers:
 *     GetFileVersionInfoW @ 0x180081340 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoA @ 0x1800AD6E0 (GetFileVersionInfoA.c)
 *     GetFileVersionInfoExA @ 0x180122FE0 (GetFileVersionInfoExA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     FindVersionResourceSafe @ 0x18003E6D8 (FindVersionResourceSafe.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     MergeLNFixedVerInfo @ 0x18003E948 (MergeLNFixedVerInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18007E860 (IsFileOwnedByTrustedInstaller.c)
 *     _ExtractVersionResource16W @ 0x1800AB668 (_ExtractVersionResource16W.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x180122530 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r13
  HMODULE Library; // r14
  BOOL v9; // ebx
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  _DWORD *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // esi
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  int v20; // esi
  DWORD v22; // ecx
  unsigned int VersionResource16W; // eax
  HLOCAL v24; // r14
  unsigned int v25; // r8d
  unsigned int v26; // edi
  _WORD *v27; // rbx
  DWORD dwErrCode; // [rsp+20h] [rbp-48h]
  HLOCAL hMem[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v22 = 122;
LABEL_36:
    SetLastError_0(v22);
    return 0;
  }
  LODWORD(hMem[0]) = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  hMem[2] = Library;
  SetErrorMode((UINT)hMem[0]);
  v9 = 0;
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      dwErrCode = 122;
    }
    else
    {
      v30 = 0;
      dwErrCode = 0;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, Library, &v30);
      hMem[1] = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v30 < 0x5C || (v11 = *VersionResourceSafe, v11 > v30) || (unsigned __int16)v11 > 0x8000u )
        {
          dwErrCode = 13;
        }
        else
        {
          if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
            v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          v12 = v11;
          v13 = lpData;
          memcpy_0(lpData, VersionResourceSafe, v11);
          v17 = (v12 + 3) & 0xFFFFFFFC;
          LODWORD(hMem[0]) = (v12 + 3) & 0xFFFFFFFC;
          *(_DWORD *)((char *)v13 + v17) = 1479689542;
          *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
          if ( (v7 & 3) == 3 )
          {
            if ( (unsigned int)v5 >= 0x60 )
            {
              MergeLNFixedVerInfo(Library, v13);
              v9 = 1;
              goto LABEL_13;
            }
            dwErrCode = 13;
            v9 = 0;
          }
          else
          {
            v9 = 1;
          }
          if ( v9 )
          {
LABEL_13:
            v18 = 0;
            v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1803784F0;
            if ( qword_1803784F0
              || (v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))SbSelectProcedure(
                                                                                      2880154539LL,
                                                                                      0LL,
                                                                                      "kLsE"),
                  (qword_1803784F0 = (__int64)v19) != 0) )
            {
              v18 = v19(v17, v14, v15, v16);
            }
            v20 = v18 - 1;
            if ( v20 )
            {
              if ( v20 == 1
                && *((_WORD *)v13 + 25) == 10
                && !*((_WORD *)v13 + 24)
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v13[12] = 393219;
              }
            }
            else if ( *((_WORD *)v13 + 25) == 10
                   && !*((_WORD *)v13 + 24)
                   && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
            {
              v13[12] = 393218;
            }
          }
        }
      }
      else
      {
        dwErrCode = 1813;
      }
    }
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    return v9;
  }
  if ( GetLastError() == 2 )
    return 0;
  hMem[0] = 0LL;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename, hMem);
  if ( !VersionResource16W )
  {
    v22 = 1812;
    goto LABEL_36;
  }
  if ( VersionResource16W < 0x48
    || (v24 = hMem[0], v25 = *(unsigned __int16 *)hMem[0], v25 > VersionResource16W)
    || (unsigned __int16)v25 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(hMem[0]);
    return 0;
  }
  v26 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v25 < v26 )
    v26 = *(unsigned __int16 *)hMem[0];
  v27 = lpData;
  memcpy_0(lpData, hMem[0], v26);
  *v27 = (v26 + 3) & 0xFFFC;
  LocalFree(v24);
  SetLastError_0(0);
  return 1;
}
