/*
 * XREFs of LoadLibraryExW @ 0x18002B5E0
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x18000D270 (ConvertTimeZoneMuiString.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18000FD8C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     GetStringTableEntry @ 0x180011F70 (GetStringTableEntry.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     BaseDllFormatMessage @ 0x180022144 (BaseDllFormatMessage.c)
 *     LoadLibraryExA @ 0x1800277C0 (LoadLibraryExA.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     LoadLibraryW @ 0x1800811A0 (LoadLibraryW.c)
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1801400B0 (GetFileMUIInfo.c)
 *     TelGetNumericPolicy @ 0x180167724 (TelGetNumericPolicy.c)
 *     LoadPackagedLibrary @ 0x18016FD60 (LoadPackagedLibrary.c)
 * Callees:
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800296B0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // esi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  int v7; // eax
  int v8; // edi
  __int64 v10; // rcx
  ULONG v11; // eax
  bool v12; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-20h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+38h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName )
    goto LABEL_26;
  if ( hFile )
    goto LABEL_26;
  if ( (dwFlags & 0xFFFF0000) != 0 )
    goto LABEL_26;
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_26;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
    goto LABEL_31;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_26;
  do
  {
    if ( DestinationString.Buffer[((unsigned __int64)Length >> 1) - 1] != 32 )
      break;
    v12 = Length == 2;
    Length -= 2;
    DestinationString.Length = Length;
  }
  while ( !v12 );
  if ( !Length )
  {
LABEL_26:
    v10 = 3221225485LL;
    goto LABEL_16;
  }
  BaseAddress = 0LL;
  if ( (v3 & 0x62) == 0 )
  {
    LoadFlags = 0;
    v11 = 0;
    if ( (v3 & 1) != 0 )
    {
      v11 = 2;
      LoadFlags = 2;
    }
    if ( (v3 & 0x80u) != 0 )
    {
      v11 |= 0x800000u;
      LoadFlags = v11;
    }
    if ( (v3 & 4) != 0 )
    {
      v11 |= 4u;
      LoadFlags = v11;
    }
    if ( v3 < 0 )
      LoadFlags = v11 | 0x80000000;
    v8 = LdrLoadDll((PWSTR)(v3 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
    goto LABEL_13;
  }
  inited = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
  if ( inited < 0 )
  {
LABEL_31:
    v10 = (unsigned int)inited;
    goto LABEL_16;
  }
  v7 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, v3, &BaseAddress);
  v8 = v7;
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741809 && (v3 & 0x20) != 0 )
  {
    if ( v4 )
      v8 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, v3 & 0x42, &BaseAddress);
  }
  RtlReleasePath(DllPath);
LABEL_13:
  if ( v8 >= 0 )
    return (HMODULE)BaseAddress;
  v10 = (unsigned int)v8;
LABEL_16:
  BaseSetLastNTError(v10);
  return 0LL;
}
