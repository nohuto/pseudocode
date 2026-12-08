/*
 * XREFs of NtfsRemoveReparsePoint
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfDeleteReparsePoint
 *     TxfDoLogOldReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

void __fastcall NtfsRemoveReparsePoint(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r9
  _LIST_ENTRY *Blink; // r8
  int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int16 *Scb; // rax
  __int64 v12; // rcx
  __int64 v13; // r10
  _DWORD *v14; // r12
  signed __int64 *v15; // r8
  int *v16; // rsi
  int v17; // eax
  __int64 v18; // rcx
  __int64 *v19; // r14
  int v20; // r9d
  signed __int64 v21; // r11
  bool v22; // zf
  signed __int64 v23; // rbx
  __int64 v24; // r9
  bool v25; // zf
  int v26; // [rsp+20h] [rbp-F8h]
  char v27; // [rsp+70h] [rbp-A8h]
  CLFS_LSN v28; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v29[19]; // [rsp+80h] [rbp-98h] BYREF
  __int16 *v30; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 96);
  v27 = 0;
  memset(v29, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v29) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xFA000A4816LL, v5, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A4816LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4816u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 673814LL);
  }
  Blink = a1[24].Blink;
  if ( Blink && TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint((__int64)a1, a2, v29);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 328) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  else
  {
    v7 = 0;
    if ( Blink )
    {
      v28.Internal = TxfWriteAttributeLogRecord(
                       (__int64)a1,
                       (_QWORD *)a2,
                       192,
                       &NtfsEmptyString.Length,
                       0LL,
                       0,
                       0,
                       0,
                       16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v8,
        v9,
        v26,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v28,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = *(_DWORD *)(a2 + 180);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152), 0);
    v27 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, (__int64)v29);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v10 = *(_QWORD *)(v4 + 40);
    if ( v10 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 104LL) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 176LL), 0);
    }
    if ( v7 )
    {
      TxfClearTxnVisibleReparseIsoEntry(v4, v7, *(_QWORD *)(a2 + 8), 1);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 184) |= 4u;
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 192, &NtfsEmptyString, 1, 0LL, 0LL);
  v13 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    v14 = Scb + 248;
    v15 = (signed __int64 *)(Scb + 224);
    if ( *((_BYTE *)Scb + 444) != 0 || (Scb[248] & 1) != 0 )
    {
      *v15 = 0LL;
    }
    v16 = (int *)(Scb + 96);
    v17 = *((_DWORD *)Scb + 48);
    if ( (v17 & 0x20000) != 0 && *(__int64 *)(v13 + 24) > 0 && *v15 > 0 )
    {
      if ( (v17 & 0x200) != 0 )
      {
        v13 = (__int64)v30;
      }
      *v15 = 0LL;
    }
    *(_QWORD *)(v13 + 24) = 0LL;
    if ( (*v16 & 0x20000) == 0 || *(__int64 *)(v13 + 32) >= 0 )
    {
      goto LABEL_45;
    }
    v18 = 0LL;
    if ( *v15 <= 0 )
    {
      v18 = *v15;
    }
    v19 = (__int64 *)(v13 + 40);
    if ( v18 <= *(_QWORD *)(v13 + 40) )
    {
      goto LABEL_45;
    }
    if ( (*v16 & 0x200) != 0 )
    {
      v13 = (__int64)v30;
    }
    v20 = *v16;
    if ( (*v16 & 0x20000) != 0 )
    {
      v21 = *v15;
      if ( *v15 < v18 )
      {
        v22 = (*v16 & 0x200) == 0;
        goto LABEL_41;
      }
      if ( *v19 > v18 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 280) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v23 < v21 )
          {
            if ( (v20 & 0x200) != 0 )
            {
              v13 = (__int64)v30;
            }
            *v15 = v23;
          }
          goto LABEL_44;
        }
        if ( (v20 & 0x200) == 0 )
        {
          goto LABEL_43;
        }
        v22 = v21 == v18;
LABEL_41:
        if ( !v22 )
        {
          v13 = (__int64)v30;
        }
LABEL_43:
        *v15 = v18;
      }
    }
LABEL_44:
    *v19 = v18;
LABEL_45:
    *(_QWORD *)(v13 + 32) = 0LL;
    if ( (*v16 & 0x200) != 0 )
    {
      v13 = (__int64)v30;
    }
    if ( (*v16 & 0x20000) == 0 )
    {
      goto LABEL_59;
    }
    v24 = *v15;
    if ( *v15 < 0 )
    {
      goto LABEL_49;
    }
    if ( *(__int64 *)(v13 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v13 + 280) + 16LL) )
      {
        if ( (*v16 & 0x200) == 0 )
        {
LABEL_58:
          *v15 = 0LL;
          goto LABEL_59;
        }
        v25 = v24 == 0;
LABEL_56:
        if ( !v25 )
        {
          v13 = (__int64)v30;
        }
        goto LABEL_58;
      }
      if ( v24 > 0 )
      {
LABEL_49:
        v25 = (*v16 & 0x200) == 0;
        goto LABEL_56;
      }
    }
LABEL_59:
    *(_QWORD *)(v13 + 40) = 0LL;
    *(_DWORD *)(v13 + 248) = 0;
    *v14 |= 0x40u;
    NtfsDeleteInternalAttributeStream((__int64)a1, v13, 0, 0);
  }
  NtfsCleanupAttributeContext(v12, v29);
  if ( v27 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 176LL), 0);
  }
}
