/*
 * XREFs of GetFileVersionInfoExW @ 0x18003D140
 * Callers:
 *     GetFileVersionInfoW @ 0x180081450 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoA @ 0x1800AD7F0 (GetFileVersionInfoA.c)
 *     GetFileVersionInfoExA @ 0x18012A6F0 (GetFileVersionInfoExA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 *     sub_18003E6D8 @ 0x18003E6D8 (sub_18003E6D8.c)
 *     FreeLibrary @ 0x18003E770 (FreeLibrary.c)
 *     sub_18003E948 @ 0x18003E948 (sub_18003E948.c)
 *     sub_18007E970 @ 0x18007E970 (sub_18007E970.c)
 *     sub_1800AB778 @ 0x1800AB778 (sub_1800AB778.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180129C44 @ 0x180129C44 (sub_180129C44.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r13
  HMODULE Library; // r14
  BOOL v9; // ebx
  unsigned __int16 *v10; // rax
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
  ULONG v22; // ecx
  unsigned int v23; // eax
  HLOCAL v24; // r14
  unsigned int v25; // r8d
  unsigned int v26; // edi
  _WORD *v27; // rbx
  ULONG LastError; // [rsp+20h] [rbp-48h]
  HLOCAL hMem[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v22 = 122;
LABEL_36:
    RtlSetLastWin32Error(v22);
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
      LastError = 122;
    }
    else
    {
      v30 = 0;
      LastError = 0;
      v10 = (unsigned __int16 *)sub_18003E6D8(v7 & 1, Library, &v30);
      hMem[1] = v10;
      if ( v10 )
      {
        if ( v30 < 0x5C || (v11 = *v10, v11 > v30) || (unsigned __int16)v11 > 0x8000u )
        {
          LastError = 13;
        }
        else
        {
          if ( v11 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
            v11 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          v12 = v11;
          v13 = lpData;
          memcpy(lpData, v10, v11);
          v17 = (v12 + 3) & 0xFFFFFFFC;
          LODWORD(hMem[0]) = (v12 + 3) & 0xFFFFFFFC;
          *(_DWORD *)((char *)v13 + v17) = 1479689542;
          *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
          if ( (v7 & 3) == 3 )
          {
            if ( (unsigned int)v5 >= 0x60 )
            {
              sub_18003E948(Library, v13);
              v9 = 1;
              goto LABEL_13;
            }
            LastError = 13;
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
            v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1803834B0;
            if ( qword_1803834B0
              || (v19 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))SbSelectProcedure(
                                                                                      2880154539LL,
                                                                                      0LL,
                                                                                      "kLsE"),
                  (qword_1803834B0 = (__int64)v19) != 0) )
            {
              v18 = v19(v17, v14, v15, v16);
            }
            v20 = v18 - 1;
            if ( v20 )
            {
              if ( v20 == 1
                && *((_WORD *)v13 + 25) == 10
                && !*((_WORD *)v13 + 24)
                && (unsigned int)sub_18007E970(lpwstrFilename) == 1 )
              {
                v13[12] = 393219;
              }
            }
            else if ( *((_WORD *)v13 + 25) == 10
                   && !*((_WORD *)v13 + 24)
                   && (unsigned int)sub_18007E970(lpwstrFilename) == 1 )
            {
              v13[12] = 393218;
            }
          }
        }
      }
      else
      {
        LastError = 1813;
      }
    }
    FreeLibrary(Library);
    RtlSetLastWin32Error(LastError);
    return v9;
  }
  if ( GetLastError() == 2 )
    return 0;
  hMem[0] = 0LL;
  v23 = sub_1800AB778(lpwstrFilename, hMem);
  if ( !v23 )
  {
    v22 = 1812;
    goto LABEL_36;
  }
  if ( v23 < 0x48 || (v24 = hMem[0], v25 = *(unsigned __int16 *)hMem[0], v25 > v23) || (unsigned __int16)v25 > 0x8000u )
  {
    RtlSetLastWin32Error(0xDu);
    LocalFree(hMem[0]);
    return 0;
  }
  v26 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v25 < v26 )
    v26 = *(unsigned __int16 *)hMem[0];
  v27 = lpData;
  memcpy(lpData, hMem[0], v26);
  *v27 = (v26 + 3) & 0xFFFC;
  LocalFree(v24);
  RtlSetLastWin32Error(0);
  return 1;
}
