/*
 * XREFs of NtfsEffectiveMode @ 0x1C0113FA0
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000EF10 (NtfsSetCcbAccessFlags.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECB8C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0112480 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0113C24 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsAddEa @ 0x1C01179E4 (NtfsAddEa.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C0163070 (NtfsCanAdministerVolume.c)
 *     NtfsAssignSecurity @ 0x1C01639EC (NtfsAssignSecurity.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B60 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01672FC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C01678E0 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679A4 (NtfsChangeStorageReserveId.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C022FF60 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236288 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02588A8 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C025AAAC (NtfsWriteCheck.c)
 *     NtfsDefineStorageReserve @ 0x1C026B880 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C026C61C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DB64 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  char *v1; // rdx
  char v2; // al
  KPROCESSOR_MODE result; // al
  int v4; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
  {
    if ( (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  if ( v2 == 13 )
    return *(_BYTE *)(a1 + 64) || v1[1] != 4;
  if ( v2 != 6 )
  {
    if ( v2 != 5 || *((_DWORD *)v1 + 4) != 71 || (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  v4 = *((_DWORD *)v1 + 4);
  v5 = (unsigned int)(v4 - 10);
  if ( (unsigned int)v5 <= 0x3E )
  {
    v6 = 0x4080000000000003LL;
    if ( _bittest64(&v6, v5) )
      return (v1[2] & 1) == 0;
  }
  if ( v4 != 71 )
    return *(_BYTE *)(a1 + 64);
  result = 1;
  if ( (v1[2] & 1) == 0 )
    return *(_BYTE *)(a1 + 64);
  return result;
}
