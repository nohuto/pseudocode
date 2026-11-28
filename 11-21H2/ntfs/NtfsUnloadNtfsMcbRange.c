/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0005C28
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0005E8C (NtfsMcbLookupArrayIndex.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiiq_EtwWriteTransfer @ 0x1C00543C8 (McTemplateU0ppiiq_EtwWriteTransfer.c)
 *     NtfsCollapseRanges @ 0x1C0054480 (NtfsCollapseRanges.c)
 *     NtfsUnloadMcbEntry @ 0x1C0055880 (NtfsUnloadMcbEntry.c)
 */

__int64 __fastcall NtfsUnloadNtfsMcbRange(__int64 a1, LONGLONG a2, LONGLONG a3, __int64 a4, char a5)
{
  __int64 result; // rax
  char v6; // r12
  LONGLONG v8; // rsi
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // r15
  __int64 v18; // rax
  unsigned int i; // esi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v6 = a4;
  v8 = a2;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    result = McTemplateU0ppiiq_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
  if ( !a5 )
    result = ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( v8 < 0 || a3 < v8 )
  {
    if ( !a5 )
      return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL, a3, a4);
    return result;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked(*(_QWORD *)a1 + 192LL, 0x10000LL);
    v8 = a2;
  }
  v10 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v8);
  v13 = NtfsMcbLookupArrayIndex(a1, a3);
  if ( *(_WORD *)(a1 + 8) == 1 )
  {
    if ( (_DWORD)v10 || *(_DWORD *)(a1 + 12) != 1 )
    {
      if ( !v6 || (v14 = v10, v15 = *(_QWORD *)(a1 + 24), v8 == *(_QWORD *)(32 * v10 + v15)) )
      {
LABEL_16:
        for ( i = v10; i <= v13; ++i )
          NtfsUnloadMcbEntry(a1, i);
        if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + *(_QWORD *)(a1 + 24) + 16) )
          LODWORD(v10) = v10 - 1;
        if ( v13 != *(_DWORD *)(a1 + 12) - 1 && !*(_QWORD *)(32LL * (v13 + 1) + *(_QWORD *)(a1 + 24) + 16) )
          ++v13;
        if ( (unsigned int)v10 < v13 )
          NtfsCollapseRanges(a1, (unsigned int)v10, v13);
        goto LABEL_34;
      }
    }
    else
    {
      v14 = 0LL;
      v15 = *(_QWORD *)(a1 + 24);
    }
    v16 = v8 & -(__int64)(v6 != 0);
    v17 = 32 * v14;
    v18 = *(_QWORD *)(v17 + v15 + 16);
    if ( v18 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v18 + 40), v16 - *(_QWORD *)(v17 + v15));
      v15 = *(_QWORD *)(a1 + 24);
    }
    *(_QWORD *)(v17 + v15 + 8) = v16 - 1;
    LODWORD(v10) = v10 + 1;
    goto LABEL_16;
  }
  v20 = *(_QWORD *)(a1 + 24);
  v21 = *(_QWORD *)(v20 + 16);
  if ( v21 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v21 + 40), v8);
    v20 = *(_QWORD *)(a1 + 24);
  }
  *(_QWORD *)(v20 + 8) = v8 - 1;
LABEL_34:
  v22 = (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
  v23 = *(_QWORD *)(a1 + 24);
  while ( !*(_QWORD *)(32LL * (unsigned int)v22 + v23 + 16) )
  {
    if ( !(_DWORD)v22 )
    {
      *(_QWORD *)(v23 + 8) = -1LL;
      break;
    }
    v22 = (unsigned int)(v22 - 1);
  }
  result = (unsigned int)(v22 + 1);
  *(_DWORD *)(a1 + 12) = result;
  if ( !a5 )
    result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL, v11, v12);
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v22, &mcbsup_c1860, a1);
  return result;
}
