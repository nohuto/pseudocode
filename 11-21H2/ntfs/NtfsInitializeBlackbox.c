/*
 * XREFs of NtfsInitializeBlackbox @ 0x1C02A8308
 * Callers:
 *     NtfsInitializeNtfsData @ 0x1C02A72E0 (NtfsInitializeNtfsData.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

void NtfsInitializeBlackbox()
{
  _WORD *PoolWithTag; // rsi
  _QWORD *v1; // rbx
  PVOID v2; // rdi
  _QWORD *v3; // rax
  _QWORD InputBuffer[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v5; // [rsp+58h] [rbp-30h]

  stru_1C00A4648.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsBlackboxRecordWorker;
  stru_1C00A4648.Parameter = 0LL;
  stru_1C00A4648.List.Flink = 0LL;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  word_1C00A46B2 = 8;
  qword_1C00A46A0 = 255LL;
  qword_1C00A46A8 = MEMORY[0xFFFFF78000000014];
  qword_1C00A46D0 = (__int64)&qword_1C00A46C8;
  qword_1C00A46C8 = (__int64)&qword_1C00A46C8;
  qword_1C00A46E0 = (__int64)&P;
  P = &P;
  qword_1C00A46C0 = (__int64)&qword_1C00A46B8;
  qword_1C00A46B8 = (__int64)&qword_1C00A46B8;
  dword_1C00A46EC = 10;
  word_1C00A46B0 = 4096;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x1000uLL, 0x5846744Eu);
  v1 = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
  v2 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)word_1C00A46B0, 0x5846744Eu);
  if ( PoolWithTag )
  {
    if ( v1 )
    {
      memset(PoolWithTag, 0, (unsigned __int16)word_1C00A46B0);
      *PoolWithTag = 0;
      PoolWithTag[1] = word_1C00A46B0;
      *((_QWORD *)PoolWithTag + 1) = qword_1C00A46A8;
      PoolWithTag[8] = word_1C00A46B2;
      PoolWithTag[9] = 24;
      PoolWithTag[2] = 32 * PoolWithTag[8] + 24;
      *(_OWORD *)v1 = 0LL;
      v1[2] = 0LL;
      *((_WORD *)v1 + 8) = PoolWithTag[2];
      *((_WORD *)v1 + 9) = word_1C00A46B0 - PoolWithTag[2];
      v5 = 0LL;
      DWORD2(v5) = 16;
      InputBuffer[0] = PoolWithTag;
      InputBuffer[1] = (unsigned __int16)word_1C00A46B0;
      if ( ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0) >= 0 )
      {
        v3 = (_QWORD *)qword_1C00A46C0;
        if ( *(__int64 **)qword_1C00A46C0 != &qword_1C00A46B8 )
          __fastfail(3u);
        *v1 = &qword_1C00A46B8;
        v1[1] = v3;
        *v3 = v1;
        qword_1C00A46C0 = (__int64)v1;
        v1 = 0LL;
        if ( v2 )
        {
          memmove(v2, PoolWithTag, (unsigned __int16)word_1C00A46B0);
          qword_1C00A46F8 = (__int64)v2;
          v2 = 0LL;
        }
        byte_1C00A4640 = 1;
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
