/*
 * XREFs of NtfsUnloadNtfsMcbRange
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsProcessException
 *     NtfsReallocateRange
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppiiq_EtwWriteTransfer
 *     NtfsCollapseRanges
 *     NtfsMcbLookupArrayIndex
 *     NtfsUnloadMcbEntry
 *     SetFlagInterlocked
 */

int __fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  _UNKNOWN **v5; // rax
  LONGLONG v8; // rsi
  __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int i; // esi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v5 = &retaddr;
  v8 = a2;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    LODWORD(v5) = McTemplateU0ppiiq_EtwWriteTransfer((__int64)a1, a2, *a1, a1, a2, a3, a4);
  }
  if ( !a5 )
  {
    LODWORD(v5) = ExAcquireAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  }
  if ( v8 < 0 || a3 < v8 )
  {
    if ( !a5 )
    {
      LODWORD(v5) = ExReleaseAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
    }
    return (int)v5;
  }
  if ( (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(*a1 + 192LL), 0x10000u);
    v8 = a2;
  }
  v10 = (unsigned int)NtfsMcbLookupArrayIndex((__int64)a1, v8);
  v11 = NtfsMcbLookupArrayIndex((__int64)a1, a3);
  if ( *((_WORD *)a1 + 4) == 1 )
  {
    if ( (_DWORD)v10 || *((_DWORD *)a1 + 3) != 1 )
    {
      if ( !a4 || (v12 = v10, v8 == *(_QWORD *)(32 * v10 + a1[3])) )
      {
LABEL_16:
        for ( i = v10; i <= v11; ++i )
        {
          NtfsUnloadMcbEntry((__int64)a1, i);
        }
        if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
        {
          LODWORD(v10) = v10 - 1;
        }
        if ( v11 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v11 + 1) + a1[3] + 16) )
        {
          ++v11;
        }
        if ( (unsigned int)v10 < v11 )
        {
          NtfsCollapseRanges((__int64)a1, v10, v11);
        }
        goto LABEL_34;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v13 = a2 & -(__int64)(a4 != 0);
    v14 = 32 * v12;
    v15 = a1[3];
    v16 = *(_QWORD *)(v14 + v15 + 16);
    if ( v16 )
    {
      FsRtlTruncateBaseMcb((PBASE_MCB)(v16 + 40), v13 - *(_QWORD *)(v14 + v15));
    }
    *(_QWORD *)(v14 + a1[3] + 8) = v13 - 1;
    LODWORD(v10) = v10 + 1;
    goto LABEL_16;
  }
  v18 = *(_QWORD *)(a1[3] + 16LL);
  if ( v18 )
  {
    FsRtlTruncateBaseMcb((PBASE_MCB)(v18 + 40), v8);
  }
  *(_QWORD *)(a1[3] + 8LL) = v8 - 1;
LABEL_34:
  v19 = (unsigned int)(*((_DWORD *)a1 + 3) - 1);
  v20 = a1[3];
  while ( !*(_QWORD *)(32LL * (unsigned int)v19 + v20 + 16) )
  {
    if ( !(_DWORD)v19 )
    {
      *(_QWORD *)(v20 + 8) = -1LL;
      break;
    }
    v19 = (unsigned int)(v19 - 1);
  }
  LODWORD(v5) = v19 + 1;
  *((_DWORD *)a1 + 3) = v19 + 1;
  if ( !a5 )
  {
    LODWORD(v5) = ExReleaseAutoExpandPushLockExclusive((__int64)(a1 + 4), 0LL);
  }
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    LODWORD(v5) = McTemplateU0p_EtwWriteTransfer(v19, &mcbsup_c1860, (__int64)a1);
  }
  return (int)v5;
}
