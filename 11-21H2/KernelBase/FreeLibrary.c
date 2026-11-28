/*
 * XREFs of FreeLibrary @ 0x18008A140
 * Callers:
 *     DefineDosDeviceW @ 0x180006240 (DefineDosDeviceW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001AFA8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18001DEC0 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 *     GetFileVersionInfoExW @ 0x180088F80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800891D0 (GetFileVersionInfoSizeExW.c)
 *     ConvertTimeZoneMuiString @ 0x180089FD8 (ConvertTimeZoneMuiString.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18008E238 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     CreateSortVersionDllTableEntry @ 0x18008E904 (CreateSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800AF7C4 (CleanupSortVersionDllTableEntry.c)
 *     DestroyCodePageHashTable @ 0x18010B33C (DestroyCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x18010B594 (LoadCodePageAsDLL.c)
 *     GetFileMUIInfo @ 0x18010D220 (GetFileMUIInfo.c)
 *     NlsProcessDestroy @ 0x18010EB4C (NlsProcessDestroy.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180135FE4 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     TelGetNumericPolicy @ 0x1801391E4 (TelGetNumericPolicy.c)
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 *     BaseSetDnsDomain @ 0x18014EA8C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18014EBD8 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18014F180 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepReleaseDataFileHandle @ 0x18008A224 (BasepReleaseDataFileHandle.c)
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
