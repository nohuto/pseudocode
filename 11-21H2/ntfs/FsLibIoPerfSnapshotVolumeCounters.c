/*
 * XREFs of FsLibIoPerfSnapshotVolumeCounters @ 0x1C0171880
 * Callers:
 *     FsLibIoPerfSummarizeVolumeData @ 0x1C01714B4 (FsLibIoPerfSummarizeVolumeData.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

ULONGLONG __fastcall FsLibIoPerfSnapshotVolumeCounters(_QWORD *a1)
{
  __int16 v1; // dx
  __int64 v2; // r15
  unsigned int i; // edi
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int32 v7; // edx
  __int32 v8; // edx
  ULONGLONG result; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r11d
  __int64 v12; // rbp
  unsigned __int16 *v13; // rdi
  int v14; // r14d
  unsigned int v15; // esi
  int j; // r12d
  unsigned int v17; // r10d
  __int64 k; // rbx
  __int64 v19; // rax
  char *v20; // r9
  char *v21; // rdx
  signed __int64 v22; // r9
  __int64 v23; // rcx

  v1 = dword_1C00A8ED8;
  v2 = a1[1];
  for ( i = 0; i < (unsigned __int16)dword_1C00A8ED8; ++i )
  {
    v5 = 208LL * i;
    memset((void *)(v5 + qword_1C00A8878 + 32), 0, 0xB0uLL);
    memset((void *)(v5 + qword_1C00A88B0 + 32), 0, 0xB0uLL);
    v1 = dword_1C00A8ED8;
  }
  v6 = 0;
  if ( v1 )
  {
    do
    {
      memmove(
        *(void **)(qword_1C00A8858 + 8LL * v6),
        *(const void **)(((unsigned __int64)v6 << 6) + v2),
        *(unsigned int *)(*(_QWORD *)(((unsigned __int64)v6 << 6) + v2 + 8) + 12LL));
      if ( byte_1C00A88A0 )
      {
        v7 = _InterlockedExchange((volatile __int32 *)(a1[10] + 4LL * v6), 0);
        *(_DWORD *)(208LL * v6 + qword_1C00A8878 + 200) = v7;
      }
      if ( byte_1C00A88D8 )
      {
        v8 = _InterlockedExchange((volatile __int32 *)(a1[11] + 4LL * v6), 0);
        *(_DWORD *)(208LL * v6 + qword_1C00A88B0 + 200) = v8;
      }
      ++v6;
    }
    while ( v6 < (unsigned __int16)dword_1C00A8ED8 );
  }
  qword_1C00A8860 = KeQueryPerformanceCounter(0LL).QuadPart;
  result = KeQueryUnbiasedInterruptTime();
  v10 = 0;
  for ( qword_1C00A8868 = result; v10 < (unsigned __int16)dword_1C00A8ED8; ++v10 )
  {
    v11 = 1;
    v12 = *(_QWORD *)(qword_1C00A8858 + 8LL * v10);
    v13 = *(unsigned __int16 **)(((unsigned __int64)v10 << 6) + v2 + 8);
    v14 = *((_DWORD *)v13 + 10);
    v15 = v13[1];
    for ( j = *v13; v11 < dword_1C00A8EDC; ++v11 )
    {
      v17 = 0;
      for ( k = v12 + v11 * (unsigned __int64)*((unsigned int *)v13 + 2); v17 < v15; ++v17 )
      {
        v19 = j * v17;
        v20 = (char *)(v19 + k);
        v21 = (char *)(v19 + v12);
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *(_QWORD *)v21 += *(_QWORD *)v20;
            *((_QWORD *)v21 + 1) += *((_QWORD *)v20 + 1);
            *((_QWORD *)v21 + 2) += *((_QWORD *)v20 + 2);
          }
          else if ( v14 == 2 )
          {
            v22 = v20 - v21;
            v23 = 4LL;
            do
            {
              *(_QWORD *)v21 += *(_QWORD *)&v21[v22];
              v21 += 8;
              --v23;
            }
            while ( v23 );
          }
        }
        else
        {
          *(_QWORD *)v21 += *(_QWORD *)v20;
          *((_QWORD *)v21 + 1) += *((_QWORD *)v20 + 1);
        }
      }
    }
    result = (unsigned __int16)dword_1C00A8ED8;
  }
  return result;
}
