/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C0126290
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0032A3C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01FBB40 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C021C6F4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C021CAC8 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  size_t v13; // [rsp+40h] [rbp-F8h]
  __int64 v14[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v15[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4) & 0x2000000) == 0 )
  {
    LODWORD(v13) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v13, (__int64)v14) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199477, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B35LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B35u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199477LL);
    }
    v8 = *(_DWORD *)(v14[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199493, v7, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF800030B45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B45u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199493LL);
    }
    memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v8);
    if ( v8 < 0x48 )
      memset((char *)v15 + v8, 0, 72LL - v8);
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
    v15[0] = *(_QWORD *)(a2 + 128);
    v15[1] = *(_QWORD *)(a2 + 136);
    v15[2] = *(_QWORD *)(a2 + 144);
    v15[3] = v9;
    LODWORD(v15[4]) = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
    v10 = v15[5];
    if ( a3 )
    {
      v10 = (LOBYTE(v15[5]) ^ (unsigned __int8)(*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) >> 10)) & 1 ^ LODWORD(v15[5]);
      LODWORD(v15[5]) = v10;
    }
    LODWORD(v15[5]) = ((unsigned __int8)v10 ^ (unsigned __int8)(2 * *(_BYTE *)(a2 + 36))) & 0xE ^ v10;
    LODWORD(v15[5]) ^= (LOBYTE(v15[5]) ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 37))) & 0x30;
    LODWORD(v15[5]) ^= (LOWORD(v15[5]) ^ (unsigned __int16)(*(unsigned __int8 *)(a2 + 38) << 8)) & 0xF00;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      LODWORD(v15[6]) = *(_DWORD *)(a2 + 256);
      HIDWORD(v15[6]) = *(_DWORD *)(a2 + 272);
      v15[8] = *(_QWORD *)(a2 + 280);
    }
    NtfsChangeAttributeValue(a1, a2, 0, (char *)v15, v8, 0, 0, 0, 0, v14);
    if ( v14[2] )
    {
      CcUnpinData((PVOID)v14[2]);
      v14[2] = 0LL;
    }
    if ( v14[5] )
    {
      CcUnpinData((PVOID)v14[5]);
      v14[5] = 0LL;
    }
    if ( v14[9] )
    {
      CcUnpinData((PVOID)v14[9]);
      v14[9] = 0LL;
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
