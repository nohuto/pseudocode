/*
 * XREFs of NtfsGetDeallocatedClusters
 * Callers:
 *     NtfsDeallocateClusters
 *     NtfsFreeRecentlyDeallocated
 * Callees:
 *     LfsQueryLastLsn
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAllocateDeallocatedClusters
 */

char *__fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  char *v5; // rbx
  int v8; // eax
  char *DeallocatedClusters; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = a2 + 1608;
  v5 = *(char **)(a2 + 1608);
  if ( v5 == (char *)(a2 + 1608) )
  {
    v5 = 0LL;
  }
  else if ( v5 )
  {
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v5 + 16)) <= 0x200 )
    {
      v8 = *((_DWORD *)v5 + 14);
      if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!*((_QWORD *)v5 + 6) || !a3) )
      {
        return v5;
      }
    }
  }
  DeallocatedClusters = NtfsAllocateDeallocatedClusters(a1, a2);
  if ( DeallocatedClusters )
  {
    if ( v5 )
    {
      *((_QWORD *)v5 + 5) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
      v10 = *(unsigned int *)(a1 + 16);
      LODWORD(v10) = v10 | 0x4000000;
      *(_DWORD *)(a1 + 16) = v10;
      if ( (v10 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v10, &strucsup_c17465, v5, *((_QWORD *)v5 + 5));
      }
    }
    v11 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)DeallocatedClusters = v11;
    v5 = DeallocatedClusters;
    *((_QWORD *)DeallocatedClusters + 1) = v3;
    *(_QWORD *)(v11 + 8) = DeallocatedClusters;
    *(_QWORD *)v3 = DeallocatedClusters;
  }
  return v5;
}
