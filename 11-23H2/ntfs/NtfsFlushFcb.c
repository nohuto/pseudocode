/*
 * XREFs of NtfsFlushFcb @ 0x1C0229148
 * Callers:
 *     NtfsHandlePagingFile @ 0x1C000E9D4 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C027BCA8 (TxfSetAttrSize.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00D39A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 */

_QWORD *__fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  char v6; // bp
  _QWORD *NextChildScb; // rbx
  int v8; // r8d
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  _QWORD *result; // rax
  NTSTATUS v20[10]; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  *(_OWORD *)v20 = 0LL;
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
  if ( NextChildScb || (NtfsFlushFcbFileRecords(a1, a2, v8), (NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1)) != 0LL) )
  {
    do
    {
      while ( 1 )
      {
        v9 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
        v10 = v9;
        if ( *((_DWORD *)NextChildScb + 62) != 32 || !v9 )
          break;
        v11 = NextChildScb + 20;
        v12 = *v11;
        if ( *(_QWORD **)(*v11 + 8LL) != v11
          || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11)
          || (*v13 = v12, *(_QWORD *)(v12 + 8) = v13, v14 = *(_QWORD **)(a2 + 72), *v14 != a2 + 64) )
        {
          __fastfail(3u);
        }
        *v11 = a2 + 64;
        v11[1] = v14;
        *v14 = v11;
        *(_QWORD *)(a2 + 72) = v11;
        NextChildScb = v10;
      }
      if ( (NextChildScb[62] & 0x1000040) == 0 )
      {
        v15 = NextChildScb[64];
        if ( !v15 || (*(_DWORD *)(v15 + 24) & 6) == 0 )
        {
          v20[0] = NtfsFlushUserStream(a1, (__int64)NextChildScb, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, v20);
          if ( (NextChildScb[24] & 0x200) != 0 )
            NtfsWriteFileSizes(a1, (__int64)NextChildScb, 0LL, 1, 1, 1);
          v10 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
        }
      }
      if ( !v10 )
      {
        NtfsFlushFcbFileRecords(a1, a2, 1);
        v10 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
      }
      if ( (a3 & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 51, 1u);
        v16 = NextChildScb[35];
        if ( v16 && *(_QWORD *)(v16 + 32) )
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v16 + 16), MmFlushForWrite);
        if ( NextChildScb[34]
          && !*((_DWORD *)NextChildScb + 50)
          && (NextChildScb[62] & 0x100000) == 0
          && (NextChildScb[24] & 0x400) == 0
          && (*(_DWORD *)(NextChildScb[22] + 4LL) & 0x20100) == 0 )
        {
          NtfsDeleteInternalAttributeStream(a1, (__int64)NextChildScb, 1, 0);
        }
        v17 = NextChildScb[35];
        if ( v17 && *(_QWORD *)(v17 + 16) )
          NtfsPurgeCacheSection(a1, NextChildScb, 0LL, 0, 0);
        if ( (a3 & 2) != 0 )
        {
          NtfsUnloadNtfsMcbRange((__int64)(NextChildScb + 48), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
          if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0
            && *(_DWORD *)(a2 + 8) >= 0x10u
            && *((_DWORD *)NextChildScb + 62) == 128 )
          {
            if ( !*((_WORD *)NextChildScb + 128) )
              v6 = 1;
            ClearFlagInterlocked((_DWORD *)NextChildScb + 48, 544);
          }
        }
        NtfsDecrementScbCloseCount(NextChildScb);
        v10 = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
      }
      NextChildScb = v10;
    }
    while ( v10 );
    if ( v6 )
      ClearFlagInterlocked((_DWORD *)(a2 + 4), 8);
  }
  v18 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(a2, v18, 0);
    v18 = (__int64)result;
    if ( !result )
      break;
    if ( (result[24] & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)result);
  }
  return result;
}
