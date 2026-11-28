/*
 * XREFs of LoadLibraryExW @ 0x180043330
 * Callers:
 *     LoadPackagedLibrary @ 0x1800052A0 (LoadPackagedLibrary.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001AFA8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001DEC0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     BaseDllFormatMessage @ 0x18003FC84 (BaseDllFormatMessage.c)
 *     LoadLibraryW @ 0x18007F4A0 (LoadLibraryW.c)
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800891D0 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x180089FD8 (ConvertTimeZoneMuiString.c)
 *     LoadLibraryExA @ 0x18008B900 (LoadLibraryExA.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18008E238 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x18008E904 (CreateSortVersionDllTableEntry.c)
 *     GetStringTableEntry @ 0x18008EC30 (GetStringTableEntry.c)
 *     LoadCodePageAsDLL @ 0x18010B594 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x18010D220 (GetFileMUIInfo.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180135FE4 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1801391E4 (TelGetNumericPolicy.c)
 * Callees:
 *     BasepLoadLibraryAsDataFileInternal @ 0x18003F0D0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int16 v3; // bx
  DWORD v4; // esi
  NTSTATUS inited; // eax
  USHORT Length; // cx
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  ULONG v11; // eax
  bool v12; // zf
  PWSTR DllPath; // [rsp+30h] [rbp-20h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+38h] BYREF

  v3 = dwFlags;
  if ( !lpLibFileName )
    goto LABEL_30;
  if ( hFile )
    goto LABEL_30;
  if ( (dwFlags & 0xFFFF0000) != 0 )
    goto LABEL_30;
  v4 = dwFlags & 0x42;
  if ( v4 == 66 )
    goto LABEL_30;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
    goto LABEL_31;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_30;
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
LABEL_30:
    v9 = 3221225485LL;
    goto LABEL_15;
  }
  BaseAddress = 0LL;
  if ( (v3 & 0x62) != 0 )
  {
    inited = LdrGetDllPath(DestinationString.Buffer, v3 & 0x7F08, &DllPath, &SearchPaths);
    if ( inited >= 0 )
    {
      v7 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, v3, &BaseAddress);
      v8 = v7;
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741809 && (v3 & 0x20) != 0 )
      {
        if ( v4 )
          v8 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, v3 & 0x42, &BaseAddress);
      }
      RtlReleasePath(DllPath);
      goto LABEL_13;
    }
LABEL_31:
    v9 = (unsigned int)inited;
    goto LABEL_15;
  }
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
LABEL_13:
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
LABEL_15:
    BaseSetLastNTError(v9);
    return 0LL;
  }
  return (HMODULE)BaseAddress;
}
