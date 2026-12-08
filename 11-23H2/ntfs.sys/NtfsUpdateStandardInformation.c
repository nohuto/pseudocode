/*
 * XREFs of NtfsUpdateStandardInformation
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateReparsePointInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteReparsePointInternal
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifySecurity
 *     NtfsPersistStorageReserveChanges
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsTeardownFromLcb
 *     NtfsUpdateAllInformation
 *     NtfsUpdateStandardInformationForExclusiveFcbs
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     TxfDoModifySecurityWork
 *     TxfInitializeTxfDir
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSecureMetadata
 *     TxfUndoMoveAttr
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateStandardInformation(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r9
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
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (UNICODE_STRING *)(a2 + 8),
            (UNICODE_STRING *)0x10,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v13) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2D00030B37LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x2D00030B37LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B37u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199479LL);
    }
    v8 = *(_DWORD *)(v13[0] + 16);
    if ( v8 != 72 && v8 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xF800030B47LL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v13[0], (_LIST_ENTRY *)0xF800030B47LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30B47u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 199495LL);
    }
    memmove(v14, (const void *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20)), v8);
    if ( v8 < 0x48 )
    {
      memset((char *)v14 + v8, 0, 72LL - v8);
    }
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
      LODWORD(v14[6]) = *(_DWORD *)(a2 + 264);
      HIDWORD(v14[6]) = *(_DWORD *)(a2 + 280);
      v14[8] = *(_QWORD *)(a2 + 288);
    }
    NtfsChangeAttributeValue(a1, a2, 0, v14, v8, 0, 0, 0, 0, v13);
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
    v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    v12 = ~(unsigned __int8)v11[9] & 0x10;
    v11[9] |= v12;
    v11[8] |= v12 & *(_DWORD *)(a2 + 4);
    v11[1] |= 1u;
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    return (unsigned __int8)NtfsStatusDebugFlags;
  }
  return result;
}
