/*
 * XREFs of NtfsUpdateFileTimestampsForModification
 * Callers:
 *     NtfsCommonWrite
 *     NtfsOffloadWrite
 *     NtfsPostWriteProcessing
 *     NtfsPrepareMdlWriteA
 *     NtfsSetAllocationInfo
 *     NtfsStreamRename
 *     NtfsZeroRangeInStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 */

char __fastcall NtfsUpdateFileTimestampsForModification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r11
  __int64 v5; // rdx
  __int16 v6; // cx
  char v7; // bl
  int v8; // edx
  int v9; // eax
  signed __int16 v10; // ax
  signed __int16 v11; // tt

  v4 = a1;
  if ( !a3 || (*(_BYTE *)(a3 + 4) & 0x70) == 0x70 )
  {
    LOBYTE(v9) = NtfsUpdateFileTimestampsFromNonpagedFcb(a2, 0LL);
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 104);
    v6 = *(_WORD *)(v5 + 4);
    v7 = v6;
    if ( (v6 & 7) != 0 )
    {
      _m_prefetchw((const void *)(v5 + 4));
      v10 = *(_WORD *)(v5 + 4);
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange16((volatile signed __int16 *)(v5 + 4), v10 & 0xFFF8, v10);
      }
      while ( v11 != v10 );
      LOBYTE(v6) = v10;
    }
    if ( (v6 & 7) != 0 )
    {
      if ( (v6 & 2) != 0 )
      {
        *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 4) != 0 )
      {
        *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v6 & 1) != 0 && ((dword_1C00A85C4 & 1) == 0 || (v6 & 6) != 0 || (*(_DWORD *)(a2 + 4) & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x10) == 0 && (v7 & 2) == 0 )
    {
      *(_QWORD *)(a2 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0 && (v7 & 4) == 0 )
    {
      *(_QWORD *)(a2 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v8 = *(_DWORD *)(a3 + 4);
    LOBYTE(v9) = (v7 & 1) == 0;
    if ( (((v8 & 0x40) == 0) & (unsigned __int8)v9) != 0 )
    {
      LOBYTE(v9) = dword_1C00A85C4;
      if ( (dword_1C00A85C4 & 1) == 0
        || (v8 & 0x30) != 0x30
        || (v7 & 6) != 0
        || (v9 = *(_DWORD *)(a2 + 4), (v9 & 0x10) != 0) )
      {
        *(_QWORD *)(a2 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
  }
  *(_DWORD *)(v4 + 80) |= 0x1000u;
  return v9;
}
