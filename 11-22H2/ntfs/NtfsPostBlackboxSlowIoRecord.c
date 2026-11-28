/*
 * XREFs of NtfsPostBlackboxSlowIoRecord @ 0x1C0058598
 * Callers:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocBlackboxCreateRecordRequest @ 0x1C024E218 (NtfsAllocBlackboxCreateRecordRequest.c)
 */

__int64 __fastcall NtfsPostBlackboxSlowIoRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int v9; // ebx
  unsigned int v10; // r8d
  __int64 RecordRequest; // rax
  __int64 v12; // rbx
  _OWORD *v13; // rcx
  _OWORD *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned int i; // edx
  _QWORD *v17; // rax
  char v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+28h] [rbp-30h]
  _WORD *P; // [rsp+30h] [rbp-28h]

  P = 0LL;
  v21 = -1;
  v20 = 0;
  if ( dword_1C00A86D0 >= (unsigned int)dword_1C00A86D4 )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v10 = 4655248;
    goto LABEL_7;
  }
  if ( !qword_1C00A8688 )
  {
    v9 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_27;
    v10 = 4655259;
    goto LABEL_7;
  }
  RecordRequest = NtfsAllocBlackboxCreateRecordRequest();
  v12 = RecordRequest;
  P = (_WORD *)RecordRequest;
  if ( RecordRequest )
  {
    *(_DWORD *)(RecordRequest + 20) = 1;
    v13 = *(_OWORD **)(a1 + 112);
    if ( v13 )
    {
      v14 = (_OWORD *)(RecordRequest + 32);
      *v14 = *v13;
      *(_QWORD *)(v12 + 24) = v14;
    }
    else
    {
      *(_QWORD *)(RecordRequest + 24) = 0LL;
    }
    *(_WORD *)(v12 + 58) = 32;
    *(_QWORD *)(v12 + 64) = a2;
    *(_QWORD *)(v12 + 80) = a3;
    *(_QWORD *)(v12 + 72) = a4;
    v15 = (MEMORY[0xFFFFF78000000014] - qword_1C00A8690) / 0x989680uLL;
    *(_DWORD *)(v12 + 88) = v15;
    *(_DWORD *)(v12 + 88) = v15 - 10;
    ExAcquireFastMutex(&FastMutex);
    v20 = 1;
    if ( qword_1C00A8688 )
    {
      for ( i = 0; i < (unsigned __int16)word_1C00A869A; ++i )
      {
        if ( (qword_1C00A8688 & (1LL << i)) != 0 )
        {
          qword_1C00A8688 &= ~(1LL << i);
          break;
        }
      }
      P[28] = i * *(_WORD *)(v12 + 58) + 24;
      v21 = dword_1C00A86D8;
      *((_DWORD *)P + 4) = dword_1C00A86D8++;
      v17 = (_QWORD *)qword_1C00A86C8;
      if ( *(PVOID **)qword_1C00A86C8 != &::P )
        __fastfail(3u);
      *(_QWORD *)P = &::P;
      *((_QWORD *)P + 1) = v17;
      *v17 = P;
      qword_1C00A86C8 = (__int64)P;
      P = 0LL;
      if ( !dword_1C00A86D0++ )
        ExQueueWorkItem(&stru_1C00A8630, DelayedWorkQueue);
      v9 = 0;
    }
    else
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 4655300;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4655270;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v10);
    }
  }
LABEL_27:
  if ( v20 )
    ExReleaseFastMutex(&FastMutex);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v9 >= 0 )
    *a5 = v21;
  return (unsigned int)v9;
}
