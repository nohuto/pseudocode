/*
 * XREFs of FsLibIoFailureSummarizeTable @ 0x1C02ADCD0
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C02720F8 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     FsLibIoFailureResetTable @ 0x1C0186ADC (FsLibIoFailureResetTable.c)
 */

void __fastcall FsLibIoFailureSummarizeTable(__int64 a1, _QWORD *a2, int a3)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  unsigned int v8; // r9d
  unsigned int i; // r8d
  __int64 v10; // r10
  int v11; // eax
  __int64 v12; // rdx

  if ( a1 && *(_QWORD *)a1 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), 0xA18uLL, 0x6554744Eu);
    *a2 = PoolWithTag;
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
      v7 = *(_QWORD *)a1;
      if ( *(_QWORD *)a1 )
      {
        v8 = 0;
        for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
        {
          if ( v8 >= 0x40 )
            break;
          v10 = 88LL * i;
          v11 = *(_DWORD *)(v10 + v7);
          if ( v11 == 1 || v11 == 3 )
          {
            v12 = v8++;
            *(_QWORD *)&v6[2 * v12] = *(_QWORD *)(v10 + v7 + 8);
            *(_QWORD *)&v6[2 * v12 + 128] = *(_QWORD *)(*(_QWORD *)a1 + v10 + 16);
            v6[v12 + 256] = *(_DWORD *)(*(_QWORD *)a1 + v10 + 4);
            v6[v12 + 384] = *(_DWORD *)(*(_QWORD *)a1 + v10 + 56);
            v6[v12 + 512] = *(_DWORD *)(*(_QWORD *)a1 + v10 + 64);
            v6[v12 + 448] = *(_DWORD *)(*(_QWORD *)a1 + v10 + 60);
            v6[v12 + 576] = *(_DWORD *)(*(_QWORD *)a1 + v10 + 68);
            v6[v12 + 320] = i;
            v7 = *(_QWORD *)a1;
          }
        }
        v6[640] = v8;
      }
      v6[642] = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
      v6[644] = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
      v6[643] = _InterlockedExchange((volatile __int32 *)(a1 + 12), 0);
      v6[645] = _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
      FsLibIoFailureResetTable(a1);
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
    }
  }
  else
  {
    *a2 = 0LL;
  }
}
