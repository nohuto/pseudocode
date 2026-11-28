/*
 * XREFs of FsLibIoPerfPrepareToSendData @ 0x1C0111ED8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0112050 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibIoPerfCleanupPeriodicData @ 0x1C01124A4 (FsLibIoPerfCleanupPeriodicData.c)
 *     FsLibIoPerfInitializeSummaryData @ 0x1C01854D4 (FsLibIoPerfInitializeSummaryData.c)
 */

char __fastcall FsLibIoPerfPrepareToSendData(POOL_TYPE PoolType)
{
  ULONG v1; // ebp
  unsigned int v2; // ebx
  ULONGLONG UnbiasedInterruptTime; // rdi
  PVOID PoolWithTag; // rax
  __int64 v7; // r9
  __int64 v8; // rdx

  v1 = Tag;
  v2 = 0;
  if ( byte_1C00A8F02 )
    return 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  byte_1C00A88A0 = UnbiasedInterruptTime - qword_1C00A8888 >= qword_1C00A8880;
  byte_1C00A88D8 = UnbiasedInterruptTime - qword_1C00A88C0 >= qword_1C00A88B8;
  if ( UnbiasedInterruptTime - qword_1C00A8888 < qword_1C00A8880
    && UnbiasedInterruptTime - qword_1C00A88C0 < qword_1C00A88B8 )
  {
    return 0;
  }
  IoPerfSummaryContext = (__int64)ExAllocatePoolWithTag(PoolType, (unsigned int)NumberOfBytes, v1);
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 8LL * (unsigned __int16)dword_1C00A8ED8, v1);
  qword_1C00A8858 = (__int64)PoolWithTag;
  if ( !IoPerfSummaryContext
    || !PoolWithTag
    || !(unsigned __int8)FsLibIoPerfInitializeSummaryData(&unk_1C00A8870, (unsigned int)PoolType)
    || !(unsigned __int8)FsLibIoPerfInitializeSummaryData(&unk_1C00A88A8, (unsigned int)PoolType) )
  {
    FsLibIoPerfCleanupPeriodicData();
    return 0;
  }
  if ( byte_1C00A88A0 )
    qword_1C00A8888 = UnbiasedInterruptTime;
  if ( byte_1C00A88D8 )
    qword_1C00A88C0 = UnbiasedInterruptTime;
  v7 = IoPerfSummaryContext;
  if ( (_WORD)dword_1C00A8ED8 )
  {
    do
    {
      v8 = v2++;
      *(_QWORD *)(qword_1C00A8858 + 8 * v8) = v7;
      v7 += *(unsigned int *)(IoPerfGlobalContext + 48 * v8 + 12);
    }
    while ( v2 < (unsigned __int16)dword_1C00A8ED8 );
  }
  return 1;
}
