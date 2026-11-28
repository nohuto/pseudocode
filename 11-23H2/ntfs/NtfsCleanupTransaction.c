/*
 * XREFs of NtfsCleanupTransaction @ 0x1C000F748
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0016AE4 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01429DC (NtfsDeleteObjectIdInternal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0149060 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C0225EE4 (NtfsSetKnownFolderInfo.c)
 *     NtfsEncryptionFsctl @ 0x1C022E61C (NtfsEncryptionFsctl.c)
 *     NtfsSetObjectId @ 0x1C024FFB0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250770 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02A2760 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCleanupTransaction(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 136);
  result = a2;
  if ( a1 != v3 && *(_BYTE *)(a1 + 28) == 3 )
    v3 = a1;
  v6 = *(_DWORD *)(v3 + 20);
  if ( v6 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
    __debugbreak();
  }
  if ( (int)result < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
  {
    NtfsRaiseStatusInternal(a1, result, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    result = NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
      JUMPOUT(0x1C00422E4LL);
    }
  }
  return result;
}
