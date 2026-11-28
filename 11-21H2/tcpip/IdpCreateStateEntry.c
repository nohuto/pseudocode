/*
 * XREFs of IdpCreateStateEntry @ 0x1C019E4B4
 * Callers:
 *     IdpProcessStateLookup @ 0x1C02689B4 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpStartTimer @ 0x1C00BA5A8 (WfpStartTimer.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ExFreeToNPagedLookasideList @ 0x1C016C500 (ExFreeToNPagedLookasideList.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     IdpComputeHashSignature @ 0x1C019E470 (IdpComputeHashSignature.c)
 *     IdpFireOperationalEvent @ 0x1C0268494 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0268750 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C02687F8 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C0268B6C (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpCreateStateEntry(unsigned __int8 *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rax
  char *v5; // rbx
  int v6; // esi
  __int64 v11; // rcx
  __int64 started; // rdi
  __int64 v14; // rax
  void *v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned int)a4[13];
  v5 = 0LL;
  v6 = 0;
  v15 = 0LL;
  if ( qword_1C0214BA8 < v4 )
  {
    v14 = WfpAllocFromNPagedLookasideList(&gIdpStateLookaside, &v15);
    v5 = (char *)v15;
    started = v14;
    if ( !v14 )
    {
      memset(v15, 0, 0x110uLL);
      *(_OWORD *)(v5 + 24) = *(_OWORD *)a1;
      *(_OWORD *)(v5 + 40) = *a2;
      *((_QWORD *)v15 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v5 = (char *)v15;
      *((_QWORD *)v15 + 29) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)v5 + 60) = *a4;
      *((_DWORD *)v5 + 61) = 2;
      *((_QWORD *)v5 + 2) = IdpComputeHashSignature(a1);
      started = WfpHashtableInsert(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
      if ( !started )
      {
        v6 = 1;
        WfpRestructureHashtable(&gIdpStateTable);
        started = WfpStartTimer(
                    (__int64)&IdpVerifyIdleCallback,
                    *((_DWORD *)v5 + 60),
                    (_LIST_ENTRY *)v5,
                    gIdpTimerManager,
                    (PKTIMER)(v5 + 56));
        if ( !started )
        {
          IdpStatsUpdateTotalStateEntries();
          IdpStatsUpdateCurrentActiveStateEntries(1LL);
          IdpStateUpdatePerSessionCounter(a3, v5);
          return started;
        }
      }
    }
  }
  else
  {
    IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
    started = WfpReportSysErrorAsNtStatus(v11, (int)"IdpCreateStateEntry", -1070170108);
    if ( !started )
      return started;
  }
  if ( v5 )
  {
    if ( v6 )
      RtlRemoveEntryHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, 0LL);
    ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
  }
  if ( started )
    WfpReportError(started, (int)"IdpCreateStateEntry");
  return started;
}
