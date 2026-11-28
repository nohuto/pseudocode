/*
 * XREFs of FsLibTelemetrySummarizeDeleteFileTable @ 0x1C018867C
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884CC (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     FsLibTelemetryResetDeleteFileTable @ 0x1C01887B8 (FsLibTelemetryResetDeleteFileTable.c)
 *     FsLibTelemetryPackDeleteFileData @ 0x1C02ADE64 (FsLibTelemetryPackDeleteFileData.c)
 */

void __fastcall FsLibTelemetrySummarizeDeleteFileTable(__int64 a1, _QWORD *a2, int a3)
{
  _WORD *PoolWithTag; // rax
  _WORD *v6; // r13
  struct _FAST_MUTEX *v7; // rbx
  __int16 v8; // ax
  unsigned int v9; // r12d
  unsigned __int64 v10; // r14
  __int64 v11; // rsi
  char *v12; // rcx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // edi
  int v17; // ebx
  int v18; // r11d
  int v19; // [rsp+38h] [rbp-50h]
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  if ( a1 && *(_QWORD *)a1 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), 0xCF0uLL, 0x6554744Eu);
    *a2 = PoolWithTag;
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      v7 = (struct _FAST_MUTEX *)(a1 + 40);
      ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
      v8 = 0;
      if ( *(_DWORD *)(a1 + 36) )
      {
        v9 = 0;
        do
        {
          if ( v9 >= 0x19 )
            break;
          v10 = (unsigned __int64)v9 << 6;
          v11 = 2LL * v9;
          v6[4 * v11 + 1] = *(_WORD *)(v10 + *(_QWORD *)a1 + 2);
          v6[4 * v11] = *(_WORD *)(v10 + *(_QWORD *)a1);
          v12 = (char *)v6 + 15 * v9 + 400;
          *(_QWORD *)&v6[4 * v11 + 4] = v12;
          memmove(v12, *(const void **)(*(_QWORD *)a1 + v10 + 8), *(unsigned __int16 *)(*(_QWORD *)a1 + v10));
          v13 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 32);
          *(_DWORD *)&v6[2 * v9 + 388] = v13;
          v14 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 36);
          *(_DWORD *)&v6[2 * v9 + 438] = v14;
          v15 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 40);
          *(_DWORD *)&v6[2 * v9 + 488] = v15;
          v16 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 44);
          *(_DWORD *)&v6[2 * v9 + 538] = v16;
          v17 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 48);
          *(_DWORD *)&v6[2 * v9 + 588] = v17;
          v18 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 52);
          *(_DWORD *)&v6[2 * v9 + 638] = v18;
          v19 = *(_DWORD *)(*(_QWORD *)a1 + v10 + 56);
          *(_DWORD *)&v6[2 * v9 + 688] = v19;
          v20 = *(_OWORD *)&v6[8 * v9];
          FsLibTelemetryPackDeleteFileData(
            (unsigned int)&v20,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19,
            (__int64)(v6 + 754),
            (__int64)(v6 + 1654));
          ++v9;
        }
        while ( v9 < *(_DWORD *)(a1 + 36) );
        v7 = (struct _FAST_MUTEX *)(a1 + 40);
        v8 = v9;
      }
      v6[738] = v8;
      *((_DWORD *)v6 + 370) = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
      *((_DWORD *)v6 + 371) = _InterlockedExchange((volatile __int32 *)(a1 + 12), 0);
      *((_DWORD *)v6 + 372) = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
      *((_DWORD *)v6 + 373) = _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
      *((_DWORD *)v6 + 374) = _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
      *((_DWORD *)v6 + 375) = _InterlockedExchange((volatile __int32 *)(a1 + 28), 0);
      *((_DWORD *)v6 + 376) = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
      FsLibTelemetryResetDeleteFileTable(a1);
      ExReleaseFastMutex(v7);
    }
  }
  else
  {
    *a2 = 0LL;
  }
}
