/*
 * XREFs of TxfRedoUndoMoveReparsePoint
 * Callers:
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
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
  __int64 v19; // rsi
  __int16 *Scb; // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // r9d
  signed __int64 v24; // rcx
  int v25; // r9d
  signed __int64 v26; // r10
  signed __int64 v27; // r11
  int v28; // ecx
  __int64 v29; // r9
  int v30; // [rsp+20h] [rbp-148h]
  int v31; // [rsp+20h] [rbp-148h]
  __int64 v32[12]; // [rsp+80h] [rbp-E8h] BYREF
  _DWORD Buffer[24]; // [rsp+E0h] [rbp-88h] BYREF
  va_list va; // [rsp+190h] [rbp+28h] BYREF

  va_start(va, a4);
  memset(v32, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a4, (int *)(a4 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9D00315313LL, v9, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D00315313LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x315313u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a4 + 8), a4, 3232531LL);
  }
  NtfsCleanupAttributeContext(v8, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          a3,
          (int *)(a3 + 8),
          192LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x9E0031532ALL, v10, (_DWORD *)(a3 + 8), a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E0031532ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31532Au);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 3232554LL);
  }
  v11 = *(_BYTE *)(v32[0] + 8);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint((_LIST_ENTRY *)a1, a3, a4, v32);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  }
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a4,
    v12,
    v13,
    v30,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a3,
    v14,
    v15,
    v31,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64 *)va,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
  {
    v17 = *(_QWORD *)(a3 + 8);
    v18 = *(_DWORD *)(a4 + 180);
    v19 = *(_QWORD *)(a4 + 96);
    memset(Buffer, 0, 0x54uLL);
    Buffer[4] = v18;
    *(_QWORD *)&Buffer[5] = v17;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v19 + 5944), Buffer);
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
        {
          v23 = *(_DWORD *)(v21 + 192);
        }
        *(_QWORD *)(v21 + 448) = 0LL;
      }
      *(_QWORD *)(v21 + 24) = 0LL;
      if ( (v23 & 0x20000) == 0 || *(__int64 *)(v21 + 32) >= 0 )
      {
        goto LABEL_37;
      }
      v24 = 0LL;
      if ( *(__int64 *)(v21 + 448) <= 0 )
      {
        v24 = *(_QWORD *)(v21 + 448);
      }
      if ( v24 <= *(_QWORD *)(v21 + 40) )
      {
        goto LABEL_37;
      }
      v25 = *(_DWORD *)(v21 + 192);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(_QWORD *)(v21 + 448);
        if ( v26 < v24 )
        {
LABEL_35:
          *(_QWORD *)(v21 + 448) = v24;
          goto LABEL_36;
        }
        if ( *(_QWORD *)(v21 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v21 + 280) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v26 )
            {
              *(_QWORD *)(v21 + 448) = v27;
            }
            goto LABEL_36;
          }
          goto LABEL_35;
        }
      }
LABEL_36:
      *(_QWORD *)(v21 + 40) = v24;
LABEL_37:
      *(_QWORD *)(v21 + 32) = 0LL;
      v28 = *(_DWORD *)(v21 + 192);
      if ( (v28 & 0x20000) != 0 )
      {
        v29 = *(_QWORD *)(v21 + 448);
        if ( v29 < 0 || *(__int64 *)(v21 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v21 + 280) + 16LL) || v29 > 0) )
        {
          *(_QWORD *)(v21 + 448) = 0LL;
        }
      }
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_DWORD *)(v21 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v21, 0, 0);
    }
  }
  NtfsCleanupAttributeContext(v16, v32);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 176LL), 0);
}
