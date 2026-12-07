/*
 * XREFs of NtfsEffectiveMode
 * Callers:
 *     NtfsAddEa
 *     NtfsAssignSecurity
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCanAdministerVolume
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsChangeStorageReserveId
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsDefineStorageReserve
 *     NtfsDeleteStorageReserve
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetReparsePointValue
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsQueryCaseSensitiveInfo
 *     NtfsQueryDirectAccessExtents
 *     NtfsRepairStorageReserve
 *     NtfsSetBasicInfo
 *     NtfsSetCcbAccessFlags
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetStorageReserveIdInfo
 *     NtfsWriteCheck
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
  {
    return ExGetPreviousMode();
  }
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
  {
    if ( (v1[2] & 1) == 0 )
    {
      return *(_BYTE *)(a1 + 64);
    }
    return 1;
  }
  if ( v2 == 13 )
  {
    return *(_BYTE *)(a1 + 64) || v1[1] != 4;
  }
  if ( v2 != 6 )
  {
    if ( v2 != 5 || *((_DWORD *)v1 + 4) != 71 || (v1[2] & 1) == 0 )
    {
      return *(_BYTE *)(a1 + 64);
    }
    return 1;
  }
  v4 = *((_DWORD *)v1 + 4);
  v5 = (unsigned int)(v4 - 10);
  if ( (unsigned int)v5 <= 0x3E )
  {
    v6 = 0x4080000000000003LL;
    if ( _bittest64(&v6, v5) )
    {
      return (v1[2] & 1) == 0;
    }
  }
  if ( v4 != 71 )
  {
    return *(_BYTE *)(a1 + 64);
  }
  result = 1;
  if ( (v1[2] & 1) == 0 )
  {
    return *(_BYTE *)(a1 + 64);
  }
  return result;
}
