/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C020F43C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C026B5A4 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int16 *Scb; // rax
  __int64 v13; // rcx
  __int16 *v14; // r15
  __int64 v15; // r10
  _DWORD *v16; // r12
  int *v17; // r14
  int v18; // eax
  int v19; // ecx
  signed __int64 *v20; // r9
  signed __int64 v21; // rdx
  signed __int64 *v22; // rsi
  signed __int64 v23; // r11
  bool v24; // zf
  signed __int64 v25; // rbx
  int v26; // ecx
  _QWORD *v27; // rdx
  __int64 v28; // r9
  bool v29; // zf
  __int64 v30; // [rsp+20h] [rbp-F8h]
  size_t v31; // [rsp+40h] [rbp-D8h]
  char v32; // [rsp+70h] [rbp-A8h]
  __int64 v33; // [rsp+78h] [rbp-A0h] BYREF
  _QWORD v34[19]; // [rsp+80h] [rbp-98h] BYREF
  __int16 *v35; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v32 = 0;
  memset(v34, 0, 0x58uLL);
  LODWORD(v31) = 0;
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, v31, (__int64)v34) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 673972, v5, (int *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A48B4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA48B4u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 673972LL);
  }
  v6 = a1[48];
  if ( v6 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((int)a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 320) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      v33 = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        a2,
        v8,
        v9,
        v30,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v33,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v32 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, (__int64)v34);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v11 = *(_QWORD *)(v4 + 40);
    if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 176LL), 0);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), v10);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, &NtfsEmptyString, 1, 0LL, 0LL);
  v14 = Scb;
  v15 = (__int64)Scb;
  v35 = Scb;
  if ( Scb )
  {
    v16 = Scb + 248;
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
      *((_QWORD *)Scb + 56) = 0LL;
    v17 = (int *)(Scb + 96);
    v18 = *((_DWORD *)Scb + 48);
    v19 = v18;
    if ( (v18 & 0x20000) != 0 && *((__int64 *)v14 + 3) > 0 && *((__int64 *)v14 + 56) > 0 )
    {
      if ( (v18 & 0x200) != 0 )
      {
        v19 = *v17;
        v15 = (__int64)v35;
      }
      *((_QWORD *)v14 + 56) = 0LL;
    }
    *(_QWORD *)(v15 + 24) = 0LL;
    if ( (v19 & 0x20000) == 0 || *(__int64 *)(v15 + 32) >= 0 )
      goto LABEL_40;
    v20 = (signed __int64 *)(v15 + 448);
    v21 = 0LL;
    if ( *(__int64 *)(v15 + 448) <= 0 )
      v21 = *(_QWORD *)(v15 + 448);
    v22 = (signed __int64 *)(v15 + 40);
    if ( v21 <= *(_QWORD *)(v15 + 40) )
      goto LABEL_40;
    if ( (v19 & 0x200) != 0 )
    {
      v19 = *((_DWORD *)v14 + 48);
      v15 = (__int64)v35;
    }
    if ( (v19 & 0x20000) != 0 )
    {
      v23 = *v20;
      if ( *v20 < v21 )
      {
        v24 = (v19 & 0x200) == 0;
        goto LABEL_47;
      }
      if ( *v22 > v21 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) && v21 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v25 = (v21 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v25 < v23 )
          {
            if ( (v19 & 0x200) != 0 )
              v15 = (__int64)v35;
            *v20 = v25;
          }
          goto LABEL_39;
        }
        if ( (v19 & 0x200) == 0 )
          goto LABEL_49;
        v24 = v23 == v21;
LABEL_47:
        if ( !v24 )
          v15 = (__int64)v35;
LABEL_49:
        *v20 = v21;
      }
    }
LABEL_39:
    *v22 = v21;
LABEL_40:
    *(_QWORD *)(v15 + 32) = 0LL;
    v26 = *v17;
    if ( (*v17 & 0x200) != 0 )
    {
      v26 = *((_DWORD *)v14 + 48);
      v15 = (__int64)v35;
    }
    if ( (v26 & 0x20000) == 0 )
      goto LABEL_59;
    v27 = (_QWORD *)(v15 + 448);
    v28 = *(_QWORD *)(v15 + 448);
    if ( v28 < 0 )
      goto LABEL_44;
    if ( *(__int64 *)(v15 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v15 + 280) + 16LL) )
      {
        if ( (v26 & 0x200) == 0 )
        {
LABEL_58:
          *v27 = 0LL;
          goto LABEL_59;
        }
        v29 = v28 == 0;
LABEL_56:
        if ( !v29 )
          v15 = (__int64)v35;
        goto LABEL_58;
      }
      if ( v28 > 0 )
      {
LABEL_44:
        v29 = (v26 & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v15 + 40) = 0LL;
    *(_DWORD *)(v15 + 248) = 0;
    *v16 |= 0x40u;
    NtfsDeleteInternalAttributeStream((__int64)a1, v15, 0, 0);
  }
  NtfsCleanupAttributeContext(v13, v34);
  if ( v32 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 176LL), 0);
}
