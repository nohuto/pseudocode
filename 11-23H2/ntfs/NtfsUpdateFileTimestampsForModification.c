/*
 * XREFs of NtfsUpdateFileTimestampsForModification @ 0x1C01183A4
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

char __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // r8
  __int64 v7; // rdx
  __int16 v8; // cx
  char v9; // bl
  int v10; // edx
  int v11; // eax
  signed __int16 v12; // ax
  signed __int16 v13; // tt

  v5 = a1;
  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    LOBYTE(v11) = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  else
  {
    v6 = MEMORY[0xFFFFF78000000014];
    v7 = *(_QWORD *)(a2 + 104);
    v8 = *(_WORD *)(v7 + 4);
    v9 = v8;
    if ( (v8 & 7) != 0 )
    {
      _m_prefetchw((const void *)(v7 + 4));
      v12 = *(_WORD *)(v7 + 4);
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange16((volatile signed __int16 *)(v7 + 4), v12 & 0xFFF8, v12);
      }
      while ( v13 != v12 );
      LOBYTE(v8) = v12;
    }
    if ( (v8 & 7) != 0 )
    {
      if ( (v8 & 2) != 0 )
        *(_QWORD *)(a2 + 136) = v6;
      if ( (v8 & 4) != 0 )
        *(_QWORD *)(a2 + 144) = v6;
      if ( (v8 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v8 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
        *(_QWORD *)(a2 + 192) = v6;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v9 & 2) == 0 )
      *(_QWORD *)(a2 + 136) = v6;
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v9 & 4) == 0 )
      *(_QWORD *)(a2 + 144) = v6;
    v10 = *(_DWORD *)(a3 + 4);
    LOBYTE(v11) = (v9 & 1) == 0;
    if ( (((v10 & 0x40) == 0) & (unsigned __int8)v11) != 0 )
    {
      LOBYTE(v11) = dword_1C00A85C4;
      if ( (dword_1C00A85C4 & 1) == 0
        || (v10 & 0x30) != 0x30
        || (v9 & 6) != 0
        || (v11 = *(_DWORD *)(a2 + 4), (v11 & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = v6;
      }
    }
  }
  *(_DWORD *)(v5 + 80) |= 0x1000u;
  return v11;
}
