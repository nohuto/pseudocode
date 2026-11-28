/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C0218A1C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C0278B34 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0278E6C (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0282900 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int16 *Scb; // rax
  __int64 v13; // rcx
  __int64 v14; // r10
  _DWORD *v15; // r12
  signed __int64 *v16; // r8
  int *v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  __int64 *v20; // r14
  int v21; // r9d
  signed __int64 v22; // r11
  bool v23; // zf
  signed __int64 v24; // rbx
  __int64 v25; // r9
  bool v26; // zf
  __int64 v27; // [rsp+20h] [rbp-F8h]
  char v28; // [rsp+70h] [rbp-A8h]
  __int64 v29; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v30[19]; // [rsp+80h] [rbp-98h] BYREF
  __int16 *v31; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v28 = 0;
  memset(v30, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v30) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 673814, v5, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4816LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4816u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 673814LL);
  }
  v6 = *(_QWORD *)(a1 + 392);
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2, v30);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v29 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v27,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v29,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v28 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, (__int64)v30);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000LL, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 176LL), 0);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, &NtfsEmptyString, 1, 0LL, 0LL);
  v14 = (__int64)Scb;
  v31 = Scb;
  if ( Scb )
  {
    v15 = Scb + 248;
    v16 = (signed __int64 *)(Scb + 224);
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *v16 = 0LL;
    v17 = (int *)(Scb + 96);
    v18 = *((_DWORD *)Scb + 48);
    if ( (v18 & 0x20000) != 0 && *(__int64 *)(v14 + 24) > 0 && *v16 > 0 )
    {
      if ( (v18 & 0x200) != 0 )
        v14 = (__int64)v31;
      *v16 = 0LL;
    }
    *(_QWORD *)(v14 + 24) = 0LL;
    if ( (*v17 & 0x20000) == 0 || *(__int64 *)(v14 + 32) >= 0 )
      goto LABEL_45;
    v19 = 0LL;
    if ( *v16 <= 0 )
      v19 = *v16;
    v20 = (__int64 *)(v14 + 40);
    if ( v19 <= *(_QWORD *)(v14 + 40) )
      goto LABEL_45;
    if ( (*v17 & 0x200) != 0 )
      v14 = (__int64)v31;
    v21 = *v17;
    if ( (*v17 & 0x20000) != 0 )
    {
      v22 = *v16;
      if ( *v16 < v19 )
      {
        v23 = (*v17 & 0x200) == 0;
        goto LABEL_41;
      }
      if ( *v20 > v19 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) && v19 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v24 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v24 < v22 )
          {
            if ( (v21 & 0x200) != 0 )
              v14 = (__int64)v31;
            *v16 = v24;
          }
          goto LABEL_44;
        }
        if ( (v21 & 0x200) == 0 )
          goto LABEL_43;
        v23 = v22 == v19;
LABEL_41:
        if ( !v23 )
          v14 = (__int64)v31;
LABEL_43:
        *v16 = v19;
      }
    }
LABEL_44:
    *v20 = v19;
LABEL_45:
    *(_QWORD *)(v14 + 32) = 0LL;
    if ( (*v17 & 0x200) != 0 )
      v14 = (__int64)v31;
    if ( (*v17 & 0x20000) == 0 )
      goto LABEL_59;
    v25 = *v16;
    if ( *v16 < 0 )
      goto LABEL_49;
    if ( *(__int64 *)(v14 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) )
      {
        if ( (*v17 & 0x200) == 0 )
        {
LABEL_58:
          *v16 = 0LL;
          goto LABEL_59;
        }
        v26 = v25 == 0;
LABEL_56:
        if ( !v26 )
          v14 = (__int64)v31;
        goto LABEL_58;
      }
      if ( v25 > 0 )
      {
LABEL_49:
        v26 = (*v17 & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v14 + 40) = 0LL;
    *(_DWORD *)(v14 + 248) = 0;
    *v15 |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v14, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v30);
  if ( v28 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 176LL), 0);
}
