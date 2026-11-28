/*
 * XREFs of GetFileVersionInfoExW @ 0x180088F80
 * Callers:
 *     GetFileVersionInfoA @ 0x180087930 (GetFileVersionInfoA.c)
 *     GetFileVersionInfoW @ 0x180088890 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x1800AE8D0 (GetFileVersionInfoExA.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LoadLibraryExW @ 0x180043330 (LoadLibraryExW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     _ExtractVersionResource16W @ 0x18008715C (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x180088F00 (MergeLNFixedVerInfo.c)
 *     SetErrorMode @ 0x180089830 (SetErrorMode.c)
 *     FreeLibrary @ 0x18008A140 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x18008A3E4 (FindVersionResourceSafe.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18008C0A4 (IsFileOwnedByTrustedInstaller.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800F51E8 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r12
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
  void *v24; // r14
  unsigned int v25; // r8d
  unsigned int v26; // edi
  _WORD *v27; // rbx
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  void *Src[6]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+78h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v22 = 122;
LABEL_32:
    SetLastError_0(v22);
    return 0;
  }
  LODWORD(Src[0]) = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  Src[2] = Library;
  SetErrorMode((UINT)Src[0]);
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
      Src[1] = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( v30 >= 0x5C )
        {
          v11 = *VersionResourceSafe;
          if ( v11 <= v30 && (unsigned __int16)v11 <= 0x8000u )
          {
            if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
              v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
            v12 = v11;
            v13 = lpData;
            memcpy_0(lpData, VersionResourceSafe, v11);
            v17 = (v12 + 3) & 0xFFFFFFFC;
            LODWORD(Src[0]) = (v12 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((char *)v13 + v17) = 1479689542;
            *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
            if ( (v7 & 3) != 3 )
              goto LABEL_13;
            if ( (unsigned int)v5 >= 0x60 )
            {
              MergeLNFixedVerInfo((__int64)Library, (__int64)v13);
LABEL_13:
              v9 = 1;
              v18 = 0;
              v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_18033A430;
              if ( qword_18033A430
                || (v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))SbSelectProcedure(
                                                                                        2880154539LL,
                                                                                        0LL,
                                                                                        "kLsE"),
                    (qword_18033A430 = (__int64)v19) != 0) )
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
              goto LABEL_30;
            }
            v9 = 0;
          }
        }
        dwErrCode = 13;
      }
      else
      {
        dwErrCode = 1813;
      }
    }
LABEL_30:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    return v9;
  }
  if ( GetLastError() == 2 )
    return 0;
  Src[0] = 0LL;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename, Src);
  if ( !VersionResource16W )
  {
    v22 = 1812;
    goto LABEL_32;
  }
  if ( VersionResource16W < 0x48
    || (v24 = Src[0], v25 = *(unsigned __int16 *)Src[0], v25 > VersionResource16W)
    || (unsigned __int16)v25 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(Src[0]);
    return 0;
  }
  v26 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v25 < v26 )
    v26 = *(unsigned __int16 *)Src[0];
  v27 = lpData;
  memcpy_0(lpData, Src[0], v26);
  *v27 = (v26 + 3) & 0xFFFC;
  LocalFree(v24);
  SetLastError_0(0);
  return 1;
}
