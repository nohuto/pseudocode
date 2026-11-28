/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C001DF3C
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C0153B30 (NtfsReallocateRange.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsFlushFcb @ 0x1C0229148 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C001E1A8 (NtfsMcbLookupArrayIndex.c)
 *     NtfsUnloadMcbEntry @ 0x1C003DFEE (NtfsUnloadMcbEntry.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiiq_EtwWriteTransfer @ 0x1C0056EE0 (McTemplateU0ppiiq_EtwWriteTransfer.c)
 *     NtfsCollapseRanges @ 0x1C0056F98 (NtfsCollapseRanges.c)
 */

__int64 __fastcall NtfsUnloadNtfsMcbRange(__int64 a1, LONGLONG a2, LONGLONG a3, char a4, char a5)
{
  __int64 result; // rax
  LONGLONG v8; // rsi
  __int64 v10; // rdi
  __int64 v11; // r8
  unsigned int v12; // r14d
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int i; // esi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v8 = a2;
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    result = McTemplateU0ppiiq_EtwWriteTransfer(a1, a2, *(_QWORD *)a1, a1, a2, a3, a4);
  if ( !a5 )
    result = ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( v8 < 0 || a3 < v8 )
  {
    if ( !a5 )
      return ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
    return result;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(*(_QWORD *)a1 + 192LL), 0x10000u);
    v8 = a2;
  }
  v10 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v8);
  v12 = NtfsMcbLookupArrayIndex(a1, a3);
  if ( *(_WORD *)(a1 + 8) == 1 )
  {
    if ( (_DWORD)v10 || *(_DWORD *)(a1 + 12) != 1 )
    {
      if ( !a4 || (v13 = v10, v8 == *(_QWORD *)(32 * v10 + *(_QWORD *)(a1 + 24))) )
      {
LABEL_16:
        for ( i = v10; i <= v12; ++i )
          NtfsUnloadMcbEntry(a1, i, v11);
        if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + *(_QWORD *)(a1 + 24) + 16) )
          LODWORD(v10) = v10 - 1;
        if ( v12 != *(_DWORD *)(a1 + 12) - 1 && !*(_QWORD *)(32LL * (v12 + 1) + *(_QWORD *)(a1 + 24) + 16) )
          ++v12;
        if ( (unsigned int)v10 < v12 )
          NtfsCollapseRanges(a1, (unsigned int)v10, v12);
        goto LABEL_34;
      }
    }
    else
    {
      v13 = 0LL;
    }
    v14 = a2 & -(__int64)(a4 != 0);
    v15 = 32 * v13;
    v16 = *(_QWORD *)(a1 + 24);
    v17 = *(_QWORD *)(v15 + v16 + 16);
    if ( v17 )
      FsRtlTruncateBaseMcb((PBASE_MCB)(v17 + 40), v14 - *(_QWORD *)(v15 + v16));
    *(_QWORD *)(v15 + *(_QWORD *)(a1 + 24) + 8) = v14 - 1;
    LODWORD(v10) = v10 + 1;
    goto LABEL_16;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( v19 )
    FsRtlTruncateBaseMcb((PBASE_MCB)(v19 + 40), v8);
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = v8 - 1;
LABEL_34:
  v20 = (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
  v21 = *(_QWORD *)(a1 + 24);
  while ( !*(_QWORD *)(32LL * (unsigned int)v20 + v21 + 16) )
  {
    if ( !(_DWORD)v20 )
    {
      *(_QWORD *)(v21 + 8) = -1LL;
      break;
    }
    v20 = (unsigned int)(v20 - 1);
  }
  result = (unsigned int)(v20 + 1);
  *(_DWORD *)(a1 + 12) = result;
  if ( !a5 )
    result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v20, &mcbsup_c1860, a1);
  return result;
}
