/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C0134400
 * Callers:
 *     NtfsEncryptStream @ 0x1C0055CA0 (NtfsEncryptStream.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FB78 (NtfsSetReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0140E5C (NtfsCreateReparsePointInternal.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C01513C8 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C015CC10 (NtfsPersistStorageReserveChanges.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FE4 (NtfsGrowStandardInformation.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C460 (TxfAddTxfDataAttributeInternal.c)
 *     TxfModifySecurity @ 0x1C018D738 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C018DB4C (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfAddLink @ 0x1C018F8CC (TxfAddLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsUpdateFileQuota @ 0x1C0255640 (NtfsUpdateFileQuota.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C026B69C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDefineStorageReserve @ 0x1C026BA80 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C026C81C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DD64 (NtfsRepairStorageReserve.c)
 *     TxfChangeReparsePoint @ 0x1C02773E4 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfInsertViewIsoEntry @ 0x1C0282D1C (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 */

_WORD *__fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  _QWORD *v7; // rbx
  _WORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx

  v7 = (_QWORD *)(a1 + 272);
  v8 = 0LL;
  v9 = *(_QWORD **)(a1 + 272);
  if ( v9 != (_QWORD *)(a1 + 272) )
  {
    while ( v9[2] != a3 )
    {
      v9 = (_QWORD *)*v9;
      if ( v9 == v7 )
        goto LABEL_2;
    }
    v8 = v9 - 1;
  }
LABEL_2:
  if ( !v8 && a4 )
  {
    v8 = ExAllocateFromPagedLookasideList(&NtfsRollbackStructLookasideList);
    if ( !*(_DWORD *)(a1 + 24) )
      NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
    memset(v8, 0, 0x88uLL);
    v11 = v8 + 4;
    v12 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      __fastfail(3u);
    *v11 = v12;
    *((_QWORD *)v8 + 2) = v7;
    *(_QWORD *)(v12 + 8) = v11;
    *v7 = v11;
    *v8 = a2;
    v8[1] = 136;
    *((_QWORD *)v8 + 3) = a3;
  }
  return v8;
}
