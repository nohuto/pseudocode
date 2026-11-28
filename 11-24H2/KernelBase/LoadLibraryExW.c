/*
 * XREFs of LoadLibraryExW @ 0x180019530
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180018A40 (GetCPHashNode.c)
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     LoadStringByReference @ 0x180058F40 (LoadStringByReference.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E02C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E02C.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180085620 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     GetStringTableEntry @ 0x180091950 (GetStringTableEntry.c)
 *     CreateSortVersionDllTableEntry @ 0x180097228 (CreateSortVersionDllTableEntry.c)
 *     IsDBCSLeadByteEx @ 0x1800A2080 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2670 (GetMacCodePage.c)
 *     BaseDllFormatMessage @ 0x1800B82D0 (BaseDllFormatMessage.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA4F0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800E0210 (GetFileVersionInfoExW.c)
 *     LoadLibraryExA @ 0x1800E5900 (LoadLibraryExA.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800E6758 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadLibraryA @ 0x1800EF020 (LoadLibraryA.c)
 *     LoadLibraryW @ 0x1800FCC20 (LoadLibraryW.c)
 *     DefineDosDeviceW @ 0x1800FF6B0 (DefineDosDeviceW.c)
 *     TelGetNumericPolicy @ 0x18010B36C (TelGetNumericPolicy.c)
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 *     LoadPackagedLibrary @ 0x180110500 (LoadPackagedLibrary.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     GetFileMUIInfo @ 0x180136FB0 (GetFileMUIInfo.c)
 *     BaseSetDnsDomain @ 0x180193A98 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180193B64 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x1801940A8 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x1800217D0 (BasepLoadLibraryAsDataFileInternal.c)
 */

HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  ULONG v3; // ebx
  __int16 v4; // di
  DWORD v5; // esi
  __int64 v6; // rcx
  NTSTATUS inited; // eax
  USHORT Length; // cx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // eax
  bool v12; // zf
  PVOID BaseAddress; // [rsp+30h] [rbp-20h] BYREF
  PWSTR SearchPaths; // [rsp+38h] [rbp-18h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG LoadFlags; // [rsp+70h] [rbp+20h] BYREF
  PWSTR DllPath; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  LoadFlags = 0;
  v4 = dwFlags;
  DllPath = 0LL;
  SearchPaths = 0LL;
  DestinationString = 0LL;
  if ( !lpLibFileName || hFile || (dwFlags & 0xFFFF0000) != 0 || (v5 = dwFlags & 0x42, v5 == 66) )
  {
LABEL_5:
    v6 = 3221225485LL;
LABEL_6:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpLibFileName);
  if ( inited < 0 )
    goto LABEL_27;
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
    goto LABEL_5;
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
    goto LABEL_5;
  BaseAddress = 0LL;
  if ( (v4 & 0x62) == 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      LoadFlags = 2;
      v3 = 2;
    }
    if ( (v4 & 0x80u) != 0 )
    {
      v3 |= 0x800000u;
      LoadFlags = v3;
    }
    if ( (v4 & 4) != 0 )
    {
      v3 |= 4u;
      LoadFlags = v3;
    }
    if ( v4 < 0 )
      LoadFlags = v3 | 0x80000000;
    v10 = LdrLoadDll((PWSTR)(v4 & 0x7F08 | 1LL), &LoadFlags, &DestinationString, &BaseAddress);
    goto LABEL_21;
  }
  inited = LdrGetDllPath(DestinationString.Buffer, v4 & 0x7F08, &DllPath, &SearchPaths);
  if ( inited < 0 )
  {
LABEL_27:
    v6 = (unsigned int)inited;
    goto LABEL_6;
  }
  v11 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
  v10 = v11;
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741809 && (v4 & 0x20) != 0 && v5 )
    v10 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &BaseAddress);
  RtlReleasePath(DllPath);
LABEL_21:
  if ( v10 < 0 )
  {
    v6 = (unsigned int)v10;
    goto LABEL_6;
  }
  return (HMODULE)BaseAddress;
}
