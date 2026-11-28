/*
 * XREFs of IoPerfPrepareToSendData @ 0x1C0165770
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0165380 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     IoPerfCleanupPeriodicData @ 0x1C01658EC (IoPerfCleanupPeriodicData.c)
 *     ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x1C018790C (-IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z.c)
 */

char __fastcall IoPerfPrepareToSendData(POOL_TYPE a1)
{
  ULONG v1; // ebp
  unsigned int v2; // ebx
  ULONGLONG UnbiasedInterruptTime; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // r9
  __int64 v8; // rdx

  v1 = Tag;
  v2 = 0;
  if ( byte_1C00ACF02 )
    return 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  byte_1C00AC888 = UnbiasedInterruptTime - qword_1C00AC868 >= qword_1C00AC860;
  byte_1C00AC8C8 = UnbiasedInterruptTime - qword_1C00AC8A8 >= qword_1C00AC8A0;
  if ( UnbiasedInterruptTime - qword_1C00AC868 < qword_1C00AC860
    && UnbiasedInterruptTime - qword_1C00AC8A8 < qword_1C00AC8A0 )
  {
    return 0;
  }
  IoPerfSummaryContext = (__int64)ExAllocatePoolWithTag(a1, (unsigned int)NumberOfBytes, v1);
  PoolWithTag = ExAllocatePoolWithTag(a1, 8LL * (unsigned __int16)dword_1C00ACED8, v1);
  qword_1C00AC838 = (__int64)PoolWithTag;
  if ( !IoPerfSummaryContext
    || !PoolWithTag
    || !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_1C00AC850, a1)
    || !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_1C00AC890, a1) )
  {
    IoPerfCleanupPeriodicData();
    return 0;
  }
  if ( byte_1C00AC888 )
    qword_1C00AC868 = UnbiasedInterruptTime;
  if ( byte_1C00AC8C8 )
    qword_1C00AC8A8 = UnbiasedInterruptTime;
  v7 = IoPerfSummaryContext;
  if ( (_WORD)dword_1C00ACED8 )
  {
    do
    {
      v8 = v2++;
      *(_QWORD *)(qword_1C00AC838 + 8 * v8) = v7;
      v7 += *(unsigned int *)(IoPerfGlobalContext + 48 * v8 + 12);
    }
    while ( v2 < (unsigned __int16)dword_1C00ACED8 );
  }
  return 1;
}
