/*
 * XREFs of FreeLibrary @ 0x18003E770
 * Callers:
 *     ConvertTimeZoneMuiString @ 0x18000D270 (ConvertTimeZoneMuiString.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18000FD8C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     GetFileVersionInfoExW @ 0x18003D140 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18003D3B0 (GetFileVersionInfoSizeExW.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B6E00 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     DestroyCodePageHashTable @ 0x18013E0E8 (DestroyCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x1801400B0 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x180141860 (NlsProcessDestroy.c)
 *     CleanupSortVersionDllTableEntry @ 0x180143258 (CleanupSortVersionDllTableEntry.c)
 *     TelGetNumericPolicy @ 0x180167724 (TelGetNumericPolicy.c)
 *     DefineDosDeviceW @ 0x180177530 (DefineDosDeviceW.c)
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18017B02C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18017B178 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18017B718 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BasepReleaseDataFileHandle @ 0x18003E854 (BasepReleaseDataFileHandle.c)
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)
{
  int v2; // eax
  struct _TEB *v4; // rdi
  void *v5; // rdx
  USHORT SameTebFlags; // bx

  if ( ((unsigned __int8)hLibModule & 3) != 0 )
  {
    if ( !RtlImageNtHeader((PVOID)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      v2 = -1073741701;
      goto LABEL_7;
    }
    LdrRemoveLoadAsDataTable(hLibModule, 0LL, 0LL, 0);
    BasepReleaseDataFileHandle(hLibModule);
    LdrUnloadAlternateResourceModule(hLibModule);
    v4 = NtCurrentTeb();
    v5 = (void *)((unsigned __int64)hLibModule & 0xFFFFFFFFFFFFFFFCuLL);
    SameTebFlags = v4->SameTebFlags;
    v4->SameTebFlags = SameTebFlags | 0x80;
    v2 = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    v4->SameTebFlags = SameTebFlags;
  }
  else
  {
    v2 = LdrUnloadDll(hLibModule);
  }
  if ( v2 >= 0 )
    return 1;
LABEL_7:
  BaseSetLastNTError(v2);
  return 0;
}
