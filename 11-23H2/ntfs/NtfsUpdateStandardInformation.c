/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C0131B60
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfSecureMetadata @ 0x1C0033964 (TxfSecureMetadata.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0140F1C (NtfsCreateReparsePointInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CCD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     TxfInitializeTxfDir @ 0x1C01A30F8 (TxfInitializeTxfDir.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB838 (NtfsUpgradeSecurity.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C02050C4 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C0225EE4 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254400 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // r9d
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // edx
  __int64 v13[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v14[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v13, 0, 0x58uLL);
  memset(v14, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v13) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199479, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B37LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B37u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199479LL);
    }
    v8 = *(_DWORD *)(v13[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199495, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13[0], (_LIST_ENTRY *)0xF800030B47LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B47u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199495LL);
    }
    memmove(v14, (const void *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v14 + v8, 0, 72LL - v8);
    v9 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)(a2 + 152) == v9 )
    {
      v9 = *(_QWORD *)(a2 + 152);
    }
    else
    {
      *(_QWORD *)(a2 + 152) = v9;
      *(_DWORD *)(a2 + 184) |= 0x20u;
    }
    *(_DWORD *)(a2 + 184) &= ~0x20000000u;
    v14[0] = *(_QWORD *)(a2 + 128);
    v14[1] = *(_QWORD *)(a2 + 136);
    v14[2] = *(_QWORD *)(a2 + 144);
    v14[3] = v9;
    LODWORD(v14[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v10 = v14[5];
    if ( a3 )
    {
      v10 = (LOBYTE(v14[5]) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) >> 10)) & 1 ^ LODWORD(v14[5]);
      LODWORD(v14[5]) = v10;
    }
    LODWORD(v14[5]) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(2 * *(_BYTE *)(a2 + 36))) & 0xE;
    LODWORD(v14[5]) ^= (LOBYTE(v14[5]) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 37))) & 0x30;
    LODWORD(v14[5]) ^= (LOWORD(v14[5]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 38) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v14[6]) = *(_DWORD *)(a2 + 256);
      HIDWORD(v14[6]) = *(_DWORD *)(a2 + 272);
      v14[8] = *(_QWORD *)(a2 + 280);
    }
    NtfsChangeAttributeValue(a1, a2, 0, (char *)v14, v8, 0, 0, 0, 0, v13);
    if ( v13[2] )
    {
      CcUnpinData((PVOID)v13[2]);
      v13[2] = 0LL;
    }
    if ( v13[5] )
    {
      CcUnpinData((PVOID)v13[5]);
      v13[5] = 0LL;
    }
    if ( v13[9] )
    {
      CcUnpinData((PVOID)v13[9]);
      v13[9] = 0LL;
    }
    v11 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v12 = ~(unsigned __int8)v11[9] & 0x10;
    v11[9] |= v12;
    v11[8] |= v12 & *(_DWORD *)(a2 + 4);
    v11[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
