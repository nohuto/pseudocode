/*
 * XREFs of GetFileVersionInfoExW @ 0x1800E0210
 * Callers:
 *     GetFileVersionInfoExA @ 0x1800E0080 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x1800E0130 (GetFileVersionInfoA.c)
 *     GetFileVersionInfoW @ 0x1800E01E0 (GetFileVersionInfoW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     _ExtractVersionResource16W @ 0x1800CA3D0 (_ExtractVersionResource16W.c)
 *     MergeLNFixedVerInfo @ 0x1800E0524 (MergeLNFixedVerInfo.c)
 *     IsFileOwnedByTrustedInstaller @ 0x1800E060C (IsFileOwnedByTrustedInstaller.c)
 *     FilterCorruptedModuleException @ 0x18012B108 (FilterCorruptedModuleException.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r13
  HMODULE Library; // r14
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  int v14; // esi
  __int64 (*v15)(void); // rax
  int v16; // esi
  DWORD v18; // ecx
  unsigned int VersionResource16W; // eax
  unsigned int v20; // edi
  DWORD dwErrCode; // [rsp+40h] [rbp-58h]
  unsigned __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-30h] BYREF
  UINT v24; // [rsp+B8h] [rbp+20h]

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v18 = 122;
LABEL_42:
    SetLastError_0(v18);
    return 0;
  }
  v24 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v24);
  if ( Library )
  {
    v9 = 0;
    if ( (unsigned int)v5 < 0x5C )
    {
      dwErrCode = 122;
      goto LABEL_40;
    }
    dwErrCode = 0;
    v10 = 4352LL;
    if ( (v7 & 1) != 0 )
      v10 = 4360LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( (int)LdrResSearchResource(Library, &unk_1802A71B8, 3LL, v10, &v23, &v22, 0LL, 0LL) >= 0 )
    {
      v9 = v22;
      if ( v22 <= 0xFFFFFFFF )
      {
        v11 = v23;
        goto LABEL_11;
      }
      v9 = -1;
    }
    v11 = 0LL;
LABEL_11:
    if ( v11 )
    {
      if ( v9 >= 0x5C )
      {
        v12 = *v11;
        if ( v12 <= v9 && (unsigned __int16)v12 <= 0x8000u )
        {
          if ( v12 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
            v12 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          v13 = v12;
          memcpy_0(lpData, v11, v12);
          *(_DWORD *)((char *)lpData + ((v13 + 3) & 0xFFFFFFFC)) = 1479689542;
          *(_WORD *)lpData = (v13 + 3) & 0xFFFC;
          if ( (v7 & 3) == 3 )
          {
            if ( (unsigned int)v5 >= 0x60 )
            {
              MergeLNFixedVerInfo(Library, lpData);
              v9 = 1;
              goto LABEL_20;
            }
            dwErrCode = 13;
            v9 = 0;
          }
          else
          {
            v9 = 1;
          }
          if ( v9 == 1 )
          {
LABEL_20:
            v14 = 0;
            v15 = (__int64 (*)(void))qword_1803AEF88;
            if ( qword_1803AEF88
              || (v15 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL),
                  (qword_1803AEF88 = (__int64)v15) != 0) )
            {
              v14 = v15();
            }
            v16 = v14 - 1;
            if ( v16 )
            {
              if ( v16 == 1
                && *((_WORD *)lpData + 25) == 10
                && !*((_WORD *)lpData + 24)
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                *((_DWORD *)lpData + 12) = 393219;
              }
            }
            else if ( *((_WORD *)lpData + 25) == 10
                   && !*((_WORD *)lpData + 24)
                   && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
            {
              *((_DWORD *)lpData + 12) = 393218;
            }
          }
LABEL_40:
          FreeLibrary(Library);
          SetLastError_0(dwErrCode);
          return v9;
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v9 = 0;
    goto LABEL_40;
  }
  if ( NtCurrentTeb()->LastErrorValue == 2 )
    return 0;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
  if ( !VersionResource16W )
  {
    v18 = 1812;
    goto LABEL_42;
  }
  if ( VersionResource16W < 0x48 || MEMORY[0] > VersionResource16W || MEMORY[0] > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(0LL);
    return 0;
  }
  v20 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( MEMORY[0] < v20 )
    v20 = MEMORY[0];
  memcpy_0(lpData, 0LL, v20);
  *(_WORD *)lpData = (v20 + 3) & 0xFFFC;
  LocalFree(0LL);
  SetLastError_0(0);
  return 1;
}
