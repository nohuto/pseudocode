/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed @ 0x1C00C831C
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0142874 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rsi
  struct _ERESOURCE *v7; // r14
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  signed __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rax
  __int64 v24; // rax
  signed __int64 v25; // rdx
  signed __int64 v26; // rax
  signed __int64 v27; // rax
  signed __int64 v28; // rdx
  signed __int64 v29; // rax
  signed __int64 v30; // rax
  __int64 v31; // rtt
  __int64 v32; // rtt
  __int64 v33; // rtt
  __int64 v34; // rtt
  __int64 v35; // rtt
  __int64 v36; // rtt

  if ( a3 )
  {
    v5 = a3;
    if ( a4 )
    {
      v7 = (struct _ERESOURCE *)(a2 + 10616);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10616), 1u);
      *(_QWORD *)(a2 + 8 * v5 + 10984) += a4;
      v8 = v5;
      v9 = *(_QWORD *)(a2 + 8 * v5 + 10984) + **(unsigned int **)(a2 + 8 * v5 + 10856);
      v10 = 0xFFFFFFFFLL;
      v11 = v9;
      if ( v9 <= 0 )
        v11 = 0LL;
      if ( v11 >= 0xFFFFFFFFLL )
      {
        v12 = 0xFFFFFFFFLL;
      }
      else
      {
        v12 = 0LL;
        if ( v9 > 0 )
          v12 = v9;
      }
      v13 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v8 + 10728) + 8LL) - v12;
      if ( v13 <= 0 )
        v13 = 0LL;
      v14 = v13 - *(_QWORD *)(a2 + 8 * v8 + 11112);
      if ( v13 != *(_QWORD *)(a2 + 8 * v8 + 11112) )
      {
        *(_QWORD *)(a2 + 8 * v8 + 11112) = v13;
        v15 = *(_QWORD *)(a2 + 11112);
        v16 = v15 + v14;
        v17 = v15 + v14;
        if ( v17 <= 0 )
          v17 = 0LL;
        if ( v17 >= 0xFFFFFFFFLL )
        {
          v18 = 0xFFFFFFFFLL;
        }
        else
        {
          v18 = 0LL;
          if ( v16 > 0 )
            v18 = v16;
        }
        *(_QWORD *)(a2 + 11112) = v18;
        v19 = v18 - v15;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v20 = v19 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v20;
        if ( v19 > 0 )
        {
          if ( v20 > *(_QWORD *)(a2 + 8384) )
            *(_QWORD *)(a2 + 8384) = v20;
          v28 = *(_QWORD *)(a2 + 304) - (v20 >> 8) - v20 - *(_QWORD *)(a2 + 6432);
          if ( v28 <= 0 )
            v28 = 0LL;
          do
          {
            v29 = *(_QWORD *)(a2 + 8408);
            if ( v28 >= v29 )
              break;
            v31 = *(_QWORD *)(a2 + 8408);
          }
          while ( v31 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v28, v29) );
          do
          {
            v30 = *(_QWORD *)(a2 + 8416);
            if ( v28 <= v30 )
              break;
            v32 = *(_QWORD *)(a2 + 8416);
          }
          while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v28, v30) );
        }
        else
        {
          if ( v20 < *(_QWORD *)(a2 + 8376) )
            *(_QWORD *)(a2 + 8376) = v20;
          v21 = *(_QWORD *)(a2 + 304) - (v20 >> 8) - v20 - *(_QWORD *)(a2 + 6432);
          if ( v21 <= 0 )
            v21 = 0LL;
          do
          {
            v22 = *(_QWORD *)(a2 + 8408);
            if ( v21 >= v22 )
              break;
            v33 = *(_QWORD *)(a2 + 8408);
          }
          while ( v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v21, v22) );
          do
          {
            v23 = *(_QWORD *)(a2 + 8416);
            if ( v21 <= v23 )
              break;
            v34 = *(_QWORD *)(a2 + 8416);
          }
          while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v21, v23) );
        }
        v24 = *(_QWORD *)(a2 + 328);
        if ( v24 <= 0 )
          v24 = 0LL;
        if ( v24 < 0xFFFFFFFFLL )
          v10 = v24;
        *(_QWORD *)(a2 + 328) = v10;
        if ( v10 > *(_QWORD *)(a2 + 8384) )
          *(_QWORD *)(a2 + 8384) = v10;
        if ( v10 < *(_QWORD *)(a2 + 8376) )
          *(_QWORD *)(a2 + 8376) = v10;
        v25 = *(_QWORD *)(a2 + 304) - (v10 >> 8) - *(_QWORD *)(a2 + 6432) - v10;
        if ( v25 <= 0 )
          v25 = 0LL;
        do
        {
          v26 = *(_QWORD *)(a2 + 8408);
          if ( v25 >= v26 )
            break;
          v35 = *(_QWORD *)(a2 + 8408);
        }
        while ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v25, v26) );
        do
        {
          v27 = *(_QWORD *)(a2 + 8416);
          if ( v25 <= v27 )
            break;
          v36 = *(_QWORD *)(a2 + 8416);
        }
        while ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v25, v27) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      ExReleaseResourceLite(v7);
    }
  }
}
