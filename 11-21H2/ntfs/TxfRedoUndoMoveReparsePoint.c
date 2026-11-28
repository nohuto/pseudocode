/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x1C02872B4
 * Callers:
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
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
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
 */

void TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edi
  _RTL_AVL_TABLE *v19; // rsi
  __int16 *Scb; // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  signed __int64 v24; // r8
  signed __int64 v25; // r10
  signed __int64 v26; // r11
  int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // [rsp+20h] [rbp-148h]
  __int64 v30; // [rsp+20h] [rbp-148h]
  size_t v31; // [rsp+40h] [rbp-128h]
  size_t v32; // [rsp+40h] [rbp-128h]
  _QWORD v33[12]; // [rsp+80h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+E0h] [rbp-88h] BYREF
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v33, 0, 0x58uLL);
  LODWORD(v31) = 0;
  if ( NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 192, 0LL, 0LL, 0, 0LL, v31, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3232534, v9, (int *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D00315316LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315316u);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 3232534LL);
  }
  NtfsCleanupAttributeContext(v8, v33);
  memset(v33, 0, 0x58uLL);
  LODWORD(v32) = 0;
  if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 192, 0LL, 0LL, 0, 0LL, v32, (__int64)v33) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3232557, v10, (int *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E0031532DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31532Du);
    NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 3232557LL);
  }
  v11 = *(_BYTE *)(v33[0] + 8LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint((_QWORD *)a1, a3, a4, v33);
  if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a4,
    v12,
    v13,
    v29,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v14,
    v15,
    v30,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 420) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    v18 = *(_DWORD *)(a4 + 180);
    v19 = *(_RTL_AVL_TABLE **)(a4 + 96);
    memset(Buffer, 0, 0x54uLL);
    Buffer[4] = v18;
    *(_QWORD *)&Buffer[5] = v17;
    RtlDeleteElementGenericTableAvl(v19 + 57, Buffer);
  }
  if ( v11 )
  {
    Scb = NtfsCreateScb(a1, a3, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v21 = (__int64)Scb;
    if ( Scb )
    {
      *((_DWORD *)Scb + 62) = 0;
      v22 = *((_DWORD *)Scb + 48);
      v23 = v22;
      if ( (v22 & 0x20000) != 0 && *(__int64 *)(v21 + 24) > 0 && *(__int64 *)(v21 + 448) > 0 )
      {
        if ( (v22 & 0x200) != 0 )
          v23 = *(_DWORD *)(v21 + 192);
        *(_QWORD *)(v21 + 448) = 0LL;
      }
      *(_QWORD *)(v21 + 24) = 0LL;
      if ( (v23 & 0x20000) == 0 || *(__int64 *)(v21 + 32) >= 0 )
        goto LABEL_39;
      v24 = 0LL;
      if ( *(__int64 *)(v21 + 448) <= 0 )
        v24 = *(_QWORD *)(v21 + 448);
      if ( v24 <= *(_QWORD *)(v21 + 40) )
        goto LABEL_39;
      if ( (v23 & 0x200) != 0 )
        v23 = *(_DWORD *)(v21 + 192);
      if ( (v23 & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(v21 + 448);
        if ( v25 < v24 )
        {
LABEL_37:
          *(_QWORD *)(v21 + 448) = v24;
          goto LABEL_38;
        }
        if ( *(_QWORD *)(v21 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 280) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
              *(_QWORD *)(v21 + 448) = v26;
            goto LABEL_38;
          }
          goto LABEL_37;
        }
      }
LABEL_38:
      *(_QWORD *)(v21 + 40) = v24;
LABEL_39:
      *(_QWORD *)(v21 + 32) = 0LL;
      v27 = *(_DWORD *)(v21 + 192);
      if ( (v27 & 0x200) != 0 )
        v27 = *(_DWORD *)(v21 + 192);
      if ( (v27 & 0x20000) != 0 )
      {
        v28 = *(_QWORD *)(v21 + 448);
        if ( v28 < 0 || *(__int64 *)(v21 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v21 + 280) + 16LL) || v28 > 0) )
          *(_QWORD *)(v21 + 448) = 0LL;
      }
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v21, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v16, v33);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 176LL), 0);
}
