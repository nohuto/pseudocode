/*
 * XREFs of NtfsBuildNormalizedNameWithTxfIsolation
 * Callers:
 *     NtfsAccessCheck
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsCreateNewFile
 *     NtfsEncryptionCreateCallback
 *     NtfsHandlePosixDeleteOfMemoryMappedFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsRenameToPrivateDir
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     TxfAddTxfFileId
 *     TxfBuildIsolatedNormalizedName
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfIsNameVisibleInParent
 *     TxfPrepareFileForTxfLogging
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memset
 *     NtfsWalkUpTree
 */

_OWORD *__fastcall NtfsBuildNormalizedNameWithTxfIsolation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _OWORD *a7)
{
  __int64 v11; // rax
  _OWORD *result; // rax
  _QWORD v13[10]; // [rsp+30h] [rbp-58h] BYREF

  memset(v13, 0, 0x48uLL);
  LODWORD(v13[0]) = 1;
  v13[3] = RootIndexFileReference;
  LOBYTE(v13[4]) = 1;
  if ( a4 )
  {
    BYTE1(v13[4]) = 1;
    v11 = a5;
    if ( !a5 )
    {
      v11 = *(_QWORD *)(a1 + 392);
    }
    v13[6] = v11;
  }
  v13[5] = a6;
  NtfsWalkUpTree(
    a1,
    a2,
    (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD *))NtfsBuildRelativeName,
    v13,
    0);
  result = a7;
  *a7 = *(_OWORD *)&v13[1];
  if ( a3 )
  {
    *(_DWORD *)(a3 + 656) = 0;
  }
  return result;
}
