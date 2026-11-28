/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x1800CA4F0
 * Callers:
 *     GetFileVersionInfoSizeExA @ 0x1800CA340 (GetFileVersionInfoSizeExA.c)
 *     GetFileVersionInfoSizeA @ 0x1800CA460 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeW @ 0x1800FE250 (GetFileVersionInfoSizeW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800CA770 (_ExtractVersionResource16WByHandle.c)
 *     FilterCorruptedModuleException @ 0x18012B108 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  DWORD v8; // ebx
  __int64 v9; // r9
  unsigned __int16 *v10; // rax
  DWORD v11; // ecx
  unsigned int v12; // ebx
  HANDLE FileW; // rax
  void *v15; // r15
  unsigned int VersionResource16WByHandle; // esi
  ULONG LastErrorValue; // ebx
  unsigned int v18; // esi
  DWORD dwErrCode; // [rsp+44h] [rbp-34h]
  unsigned __int16 *v20; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v6);
  if ( Library || NtCurrentTeb()->LastErrorValue != 2 )
  {
    v8 = 0;
    if ( !Library )
    {
      FileW = CreateFileW(lpwstrFilename, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
      v15 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        VersionResource16WByHandle = 0;
      }
      else
      {
        VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        CloseHandle(v15);
        SetLastError_0(LastErrorValue);
        v8 = 0;
      }
      if ( VersionResource16WByHandle )
      {
        if ( VersionResource16WByHandle < 0x48 || MEMORY[0] > VersionResource16WByHandle || MEMORY[0] > 0x8000u )
        {
          v8 = 13;
          VersionResource16WByHandle = 0;
        }
      }
      else
      {
        v8 = 1812;
      }
      LocalFree(0LL);
      SetLastError_0(v8);
      v18 = (VersionResource16WByHandle + 3) & 0xFFFFFFFC;
      if ( v18 )
        return 3 * v18;
      return v5;
    }
    v9 = 4352LL;
    if ( (v4 & 1) != 0 )
      v9 = 4360LL;
    v21 = 0LL;
    v20 = 0LL;
    if ( (int)LdrResSearchResource(Library, &unk_1802A71B8, 3LL, v9, &v20, &v21, 0LL, 0LL) >= 0 )
    {
      v8 = v21;
      if ( v21 <= 0xFFFFFFFF )
      {
        v10 = v20;
        goto LABEL_12;
      }
      v8 = -1;
    }
    v10 = 0LL;
LABEL_12:
    if ( v10 )
    {
      if ( v8 >= 0x5C )
      {
        v11 = *v10;
        if ( v11 <= v8 && (unsigned __int16)v11 <= 0x8000u )
        {
          v12 = (v11 + 3) & 0xFFFFFFFC;
          if ( *((_DWORD *)v10 + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_21;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v12 = 0;
LABEL_21:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v12 )
      return 2 * v12 + 4;
    return v5;
  }
  return 0;
}
