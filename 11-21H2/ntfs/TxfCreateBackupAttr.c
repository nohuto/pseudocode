/*
 * XREFs of TxfCreateBackupAttr @ 0x1C026A4C0
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     TxfCurrentWritableVersion @ 0x1C002C21C (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C005F290 (TxfAttachBackupAttributeToTxfVscb.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01AC6F0 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C0270430 (TxfWriteMoveAttrLogRecord.c)
 */

char __fastcall TxfCreateBackupAttr(__int64 a1, int a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r13
  volatile signed __int32 *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int16 *v15; // r14
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int16 v23; // cx
  __int64 v24; // rax
  __int64 v26; // [rsp+20h] [rbp-B8h]
  __int64 v27; // [rsp+20h] [rbp-B8h]
  size_t v28; // [rsp+40h] [rbp-98h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  __int64 v30; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v31; // [rsp+80h] [rbp-58h]
  __int16 *v32; // [rsp+88h] [rbp-50h]
  __int64 v33; // [rsp+90h] [rbp-48h]
  UNICODE_STRING v34; // [rsp+98h] [rbp-40h] BYREF

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v13 = *a4;
  v34.Buffer = (PWCH)(*a4 + *(unsigned __int16 *)(*a4 + 10LL));
  v34.Length = 2 * *(unsigned __int8 *)(v13 + 9);
  v34.MaximumLength = v34.Length;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    v15 = NtfsCreateScb(a1, a3, 128, &v34, a6 == 0, 0LL, 0LL);
    v32 = v15;
    v11 = 1;
    v16 = TxfCurrentWritableVersion(*((_QWORD *)v15 + 64), 0, 1);
    v31 = (volatile signed __int32 *)v16;
    NtfsCleanupAttributeContext(v17, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v15 + 22),
            (_DWORD *)(*((_QWORD *)v15 + 22) + 8LL),
            *((_DWORD *)v15 + 62),
            (PCUNICODE_STRING)v15 + 16,
            0LL,
            0,
            0LL,
            v28,
            (__int64)a4)
      && (*((_DWORD *)v15 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        2644142,
        v18,
        (int *)(*((_QWORD *)v15 + 22) + 8LL),
        *((_QWORD *)v15 + 22),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002858AELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2858AEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v15 + 22) + 8, *((_QWORD *)v15 + 22), 2644142LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, a4, a7);
    v33 = *a4;
    v34.Buffer = (PWCH)(v33 + *(unsigned __int16 *)(v33 + 10));
    v30 = TxfWriteMoveAttrLogRecord(a1, a2, a3, (int)a5 + 304, v33, 0LL);
    if ( a6 )
      NtfsAcquireQuotaControl(a1, *(_QWORD *)(a3 + 120));
    TxfMoveAttrInternal(a1, a4, a7, (__int64)&FileObject);
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a5);
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, a3);
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v19,
      v20,
      v26,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v21,
      v22,
      v27,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL));
    if ( a6 )
      NtfsReleaseQuotaControlIfOwned(a1);
    if ( !*(_QWORD *)(v16 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v16, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v16 + 8), 4u);
    if ( !v15[128] )
    {
      v23 = v32[222];
      if ( v23 < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x20u;
        v23 = v15[222];
      }
      if ( (_BYTE)v23 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x10u;
        v23 = v15[222];
      }
      if ( (v23 & 0x4000) != 0 )
        *(_DWORD *)(*(_QWORD *)(a3 + 320) + 4LL) |= 0x40u;
    }
    v10 = FileObject;
    v12 = v31;
  }
  if ( v10 )
  {
    if ( *((_QWORD *)v10 + 6) )
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    v24 = *((_QWORD *)v10 + 3);
    if ( v24 && (*(_DWORD *)(v24 + 192) & 0x4000) == 0 )
    {
      *((_DWORD *)v10 + 22) = 0;
      *((_QWORD *)v10 + 12) = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
    TxfDereferenceTxfVscb(v12, 0, v14, 0);
  return v11;
}
