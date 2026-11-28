/*
 * XREFs of NtfsInitializeBlackbox @ 0x1C02B85F8
 * Callers:
 *     NtfsInitializeNtfsData @ 0x1C02B75C4 (NtfsInitializeNtfsData.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

void NtfsInitializeBlackbox()
{
  _WORD *PoolWithTag; // rsi
  _QWORD *v1; // rbx
  PVOID v2; // rdi
  __int16 v3; // ax
  _QWORD *v4; // rax
  _QWORD InputBuffer[2]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v6; // [rsp+58h] [rbp-30h]

  stru_1C00A8630.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsBlackboxRecordWorker;
  stru_1C00A8630.Parameter = 0LL;
  stru_1C00A8630.List.Flink = 0LL;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  word_1C00A869A = 8;
  qword_1C00A8688 = 255LL;
  qword_1C00A8690 = MEMORY[0xFFFFF78000000014];
  qword_1C00A86B8 = (__int64)&qword_1C00A86B0;
  qword_1C00A86B0 = (__int64)&qword_1C00A86B0;
  qword_1C00A86C8 = (__int64)&P;
  P = &P;
  qword_1C00A86A8 = (__int64)&qword_1C00A86A0;
  qword_1C00A86A0 = (__int64)&qword_1C00A86A0;
  dword_1C00A86D4 = 10;
  word_1C00A8698 = 4096;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x1000uLL, 0x5846744Eu);
  v1 = ExAllocatePoolWithTag(PoolType, 0x18uLL, 0x5846744Eu);
  v2 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int16)word_1C00A8698, 0x5846744Eu);
  if ( PoolWithTag )
  {
    if ( v1 )
    {
      memset(PoolWithTag, 0, (unsigned __int16)word_1C00A8698);
      *PoolWithTag = 0;
      PoolWithTag[1] = word_1C00A8698;
      *((_QWORD *)PoolWithTag + 1) = qword_1C00A8690;
      PoolWithTag[8] = word_1C00A869A;
      v3 = word_1C00A869A;
      PoolWithTag[9] = 24;
      PoolWithTag[2] = 32 * v3 + 24;
      *(_OWORD *)v1 = 0LL;
      v1[2] = 0LL;
      *((_WORD *)v1 + 8) = PoolWithTag[2];
      *((_WORD *)v1 + 9) = word_1C00A8698 - PoolWithTag[2];
      v6 = 0LL;
      DWORD2(v6) = 16;
      InputBuffer[0] = PoolWithTag;
      InputBuffer[1] = (unsigned __int16)word_1C00A8698;
      if ( ZwPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0) >= 0 )
      {
        v4 = (_QWORD *)qword_1C00A86A8;
        if ( *(__int64 **)qword_1C00A86A8 != &qword_1C00A86A0 )
          __fastfail(3u);
        *v1 = &qword_1C00A86A0;
        v1[1] = v4;
        *v4 = v1;
        qword_1C00A86A8 = (__int64)v1;
        v1 = 0LL;
        if ( v2 )
        {
          memmove(v2, PoolWithTag, (unsigned __int16)word_1C00A8698);
          qword_1C00A86E0 = (__int64)v2;
          v2 = 0LL;
        }
        byte_1C00A8628 = 1;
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
