/*
 * XREFs of FsLibIoFailureSummarizeTableForEventLog @ 0x1C01891B4
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018912C (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoFailureSummarizeTableForEventLog(__int64 a1, char **a2, int a3)
{
  char *PoolWithTag; // rax
  char *v6; // rdi
  __int64 v7; // r10
  unsigned int i; // r8d
  __int32 v9; // eax
  unsigned int j; // r8d
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx

  if ( a1 && *(_QWORD *)a1 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(a3 | 0x400), 0xA18uLL, 0x6554744Eu);
    *a2 = PoolWithTag;
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
      v7 = 0LL;
      for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
      {
        if ( (unsigned int)v7 >= 0x40 )
          break;
        v11 = 88LL * i;
        if ( *(_DWORD *)(*(_QWORD *)a1 + v11) == 1 )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 88LL * i) = 3;
          *(_DWORD *)&v6[4 * v7 + 1024] = *(_DWORD *)(*(_QWORD *)a1 + v11 + 4);
          *(_DWORD *)&v6[4 * v7 + 1536] = *(_DWORD *)(*(_QWORD *)a1 + v11 + 72);
          *(_DWORD *)&v6[4 * v7 + 2048] = *(_DWORD *)(*(_QWORD *)a1 + v11 + 80);
          *(_DWORD *)&v6[4 * v7 + 1792] = *(_DWORD *)(*(_QWORD *)a1 + v11 + 76);
          *(_DWORD *)&v6[4 * v7 + 2304] = *(_DWORD *)(*(_QWORD *)a1 + v11 + 84);
          *(_DWORD *)&v6[4 * v7 + 1280] = i;
          v7 = (unsigned int)(v7 + 1);
        }
      }
      *((_DWORD *)v6 + 640) = v7;
      *((_DWORD *)v6 + 642) = _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
      *((_DWORD *)v6 + 644) = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
      *((_DWORD *)v6 + 643) = _InterlockedExchange((volatile __int32 *)(a1 + 28), 0);
      v9 = _InterlockedExchange((volatile __int32 *)(a1 + 36), 0);
      *((_DWORD *)v6 + 645) = v9;
      if ( (_DWORD)v7 || *((_DWORD *)v6 + 642) || *(_QWORD *)(v6 + 2572) || v9 )
        v6[2564] = 1;
      for ( j = 0; j < *(_DWORD *)(a1 + 40); *(_DWORD *)(v13 + *(_QWORD *)a1) = 3 )
      {
        v12 = j++;
        v13 = 88 * v12;
        *(_DWORD *)(v13 + *(_QWORD *)a1 + 72) = 0;
        *(_DWORD *)(*(_QWORD *)a1 + v13 + 80) = 0;
        *(_DWORD *)(*(_QWORD *)a1 + v13 + 76) = 0;
        *(_DWORD *)(*(_QWORD *)a1 + v13 + 84) = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
    }
  }
  else
  {
    *a2 = 0LL;
  }
}
