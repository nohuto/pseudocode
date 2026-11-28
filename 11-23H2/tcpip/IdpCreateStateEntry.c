/*
 * XREFs of IdpCreateStateEntry @ 0x1C01AD774
 * Callers:
 *     IdpProcessStateLookup @ 0x1C02739B4 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpStartTimer @ 0x1C00C225C (WfpStartTimer.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     IdpComputeHashSignature @ 0x1C01AD730 (IdpComputeHashSignature.c)
 *     IdpFireOperationalEvent @ 0x1C0273494 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x1C0273750 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1C02737F8 (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C0273B6C (IdpStateUpdatePerSessionCounter.c)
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
  if ( qword_1C021E2E8 < v4 )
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
    goto LABEL_3;
  }
  IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
  started = WfpReportSysErrorAsNtStatus(v11, (int)"IdpCreateStateEntry", -1070170108);
  if ( started )
  {
LABEL_3:
    if ( v5 )
    {
      if ( v6 )
        RtlRemoveEntryHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, 0LL);
      ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
    }
  }
  if ( started )
    WfpReportError(started, (int)"IdpCreateStateEntry");
  return started;
}
