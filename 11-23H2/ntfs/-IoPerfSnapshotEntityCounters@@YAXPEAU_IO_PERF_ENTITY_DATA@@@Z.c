/*
 * XREFs of ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C017C2A0
 * Callers:
 *     IoPerfSummarizeEntityData @ 0x1C017C140 (IoPerfSummarizeEntityData.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x1C002BE48 (IoPerfComputeLargeRatio.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

void __fastcall IoPerfSnapshotEntityCounters(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int16 v1; // dx
  __int64 v2; // r15
  unsigned int i; // edi
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int32 v18; // ecx
  __int64 v19; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v21; // r10d
  unsigned int v22; // ebx
  __int64 v23; // rdx
  unsigned __int16 *v24; // rdi
  int v25; // ebp
  unsigned int v26; // esi
  int j; // r14d
  unsigned int v28; // r11d
  __int64 k; // r8
  __int64 v30; // rax
  __int32 v31; // ecx
  __int64 v32; // rcx

  v1 = dword_1C00ACED8;
  v2 = *((_QWORD *)a1 + 1);
  for ( i = 0; i < (unsigned __int16)dword_1C00ACED8; ++i )
  {
    v5 = 320LL * i;
    memset((void *)(v5 + qword_1C00AC858 + 32), 0, 0x120uLL);
    memset((void *)(v5 + qword_1C00AC898 + 32), 0, 0x120uLL);
    v1 = dword_1C00ACED8;
  }
  v6 = 0;
  if ( v1 )
  {
    do
    {
      v7 = v2 + ((unsigned __int64)v6 << 6);
      memmove(
        *(void **)(qword_1C00AC838 + 8LL * v6),
        *(const void **)v7,
        *(unsigned int *)(*(_QWORD *)(v7 + 16) + 12LL));
      v9 = *(_DWORD *)(v7 + 24);
      v10 = 0LL;
      if ( v9 )
      {
        v11 = 0LL;
        v12 = v9;
        do
        {
          v8 = *(_QWORD *)(v7 + 8);
          v13 = *(_QWORD *)(v11 + v8);
          *(_QWORD *)(v11 + v8) = 0LL;
          v11 += 64LL;
          if ( v13 <= v10 )
            v13 = v10;
          v10 = v13;
          --v12;
        }
        while ( v12 );
      }
      v14 = IoPerfComputeLargeRatio(v10, v8, qword_1C00ACEE0);
      v15 = v14;
      if ( *(_QWORD *)(v7 + 40) > v14 )
        v15 = *(_QWORD *)(v7 + 40);
      v16 = *(_QWORD *)(v7 + 56);
      *(_QWORD *)(v7 + 40) = v15;
      if ( v16 > v14 )
        v14 = v16;
      v17 = 320LL * v6;
      *(_QWORD *)(v7 + 56) = v14;
      if ( byte_1C00AC888 )
      {
        v31 = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)a1 + 11) + 4LL * v6), 0);
        *(_DWORD *)(v17 + qword_1C00AC858 + 312) = v31;
        v32 = _InterlockedExchange64((volatile __int64 *)(v7 + 40), 0LL);
        *(_QWORD *)(v17 + qword_1C00AC858 + 168) = v32;
      }
      if ( byte_1C00AC8C8 )
      {
        v18 = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)a1 + 12) + 4LL * v6), 0);
        *(_DWORD *)(v17 + qword_1C00AC898 + 312) = v18;
        v19 = _InterlockedExchange64((volatile __int64 *)(v7 + 56), 0LL);
        *(_QWORD *)(v17 + qword_1C00AC898 + 168) = v19;
      }
      ++v6;
    }
    while ( v6 < (unsigned __int16)dword_1C00ACED8 );
  }
  qword_1C00AC840 = KeQueryPerformanceCounter(0LL).QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v21 = 0;
  for ( qword_1C00AC848 = UnbiasedInterruptTime; v21 < (unsigned __int16)dword_1C00ACED8; ++v21 )
  {
    v22 = 1;
    v23 = *(_QWORD *)(qword_1C00AC838 + 8LL * v21);
    v24 = *(unsigned __int16 **)(((unsigned __int64)v21 << 6) + v2 + 16);
    v25 = *((_DWORD *)v24 + 10);
    v26 = v24[1];
    for ( j = *v24; v22 < dword_1C00ACEDC; ++v22 )
    {
      v28 = 0;
      for ( k = v23 + v22 * (unsigned __int64)*((unsigned int *)v24 + 2); v28 < v26; ++v28 )
      {
        v30 = j * v28;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            *(_QWORD *)(v30 + v23) += *(_QWORD *)(v30 + k);
            *(_QWORD *)(v30 + v23 + 8) += *(_QWORD *)(v30 + k + 8);
            *(_QWORD *)(v30 + v23 + 16) += *(_QWORD *)(v30 + k + 16);
          }
          else if ( v25 == 2 )
          {
            *(_QWORD *)(v30 + v23) += *(_QWORD *)(v30 + k);
            *(_QWORD *)(v30 + v23 + 8) += *(_QWORD *)(v30 + k + 8);
            *(_QWORD *)(v30 + v23 + 16) += *(_QWORD *)(v30 + k + 16);
            *(_QWORD *)(v30 + v23 + 24) += *(_QWORD *)(v30 + k + 24);
          }
        }
        else
        {
          *(_QWORD *)(v30 + v23) += *(_QWORD *)(v30 + k);
          *(_QWORD *)(v30 + v23 + 8) += *(_QWORD *)(v30 + k + 8);
        }
      }
    }
  }
}
