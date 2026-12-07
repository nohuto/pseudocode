/*
 * XREFs of NtfsAdjustStorageReserveClustersUsed
 * Callers:
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsChangeStorageReserveId
 *     NtfsProcessRollbackStruct
 * Callees:
 *     <none>
 */

void __fastcall NtfsAdjustStorageReserveClustersUsed(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rsi
  _ERESOURCE *v7; // r14
  __int64 v8; // r9
  unsigned int *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  _QWORD *v23; // r11
  _QWORD *v24; // rbx
  signed __int64 v25; // rdx
  signed __int64 v26; // rax
  signed __int64 v27; // rax
  __int64 *v28; // rcx
  __int64 v29; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  __int64 v36; // rtt
  __int64 v37; // rtt
  __int64 v38; // rtt
  __int64 v39; // rtt
  __int64 v40; // rtt
  __int64 v41; // rtt

  if ( a3 )
  {
    v5 = a3;
    if ( a4 )
    {
      v7 = (_ERESOURCE *)(a2 + 10872);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10872), 1u);
      v8 = v5;
      v9 = *(unsigned int **)(a2 + 8 * v5 + 11112);
      v10 = a4 + *(_QWORD *)(a2 + 8 * v5 + 11240);
      *(_QWORD *)(a2 + 8 * v5 + 11240) = v10;
      v11 = 0xFFFFFFFFLL;
      v13 = v10 + *v9;
      v12 = v13;
      if ( v13 <= 0 )
      {
        v13 = 0LL;
      }
      if ( v13 >= 0xFFFFFFFFLL )
      {
        v14 = 0xFFFFFFFFLL;
      }
      else
      {
        v14 = 0LL;
        if ( v12 > 0 )
        {
          v14 = v12;
        }
      }
      v15 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v8 + 10984) + 8LL) - v14;
      if ( v15 <= 0 )
      {
        v15 = 0LL;
      }
      v16 = v15 - *(_QWORD *)(a2 + 8 * v8 + 11368);
      if ( v15 != *(_QWORD *)(a2 + 8 * v8 + 11368) )
      {
        *(_QWORD *)(a2 + 8 * v8 + 11368) = v15;
        v17 = *(_QWORD *)(a2 + 11368);
        v18 = v17 + v16;
        v19 = v17 + v16;
        if ( v19 <= 0 )
        {
          v19 = 0LL;
        }
        if ( v19 >= 0xFFFFFFFFLL )
        {
          v20 = 0xFFFFFFFFLL;
        }
        else
        {
          v20 = 0LL;
          if ( v18 > 0 )
          {
            v20 = v18;
          }
        }
        *(_QWORD *)(a2 + 11368) = v20;
        v21 = v20 - v17;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v22 = v21 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v22;
        if ( v21 <= 0 )
        {
          if ( v22 < *(_QWORD *)(a2 + 8392) )
          {
            *(_QWORD *)(a2 + 8392) = v22;
          }
          v33 = *(_QWORD *)(a2 + 304) - (v22 >> 8) - *(_QWORD *)(a2 + 6448) - v22;
          if ( v33 <= 0 )
          {
            v33 = 0LL;
          }
          do
          {
            v34 = *(_QWORD *)(a2 + 8424);
            if ( v33 >= v34 )
            {
              break;
            }
            v37 = *(_QWORD *)(a2 + 8424);
          }
          while ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v33, v34) );
          do
          {
            v35 = *(_QWORD *)(a2 + 8432);
            v28 = (__int64 *)(a2 + 8392);
            v23 = (_QWORD *)(a2 + 304);
            v24 = (_QWORD *)(a2 + 6448);
            if ( v33 <= v35 )
            {
              break;
            }
            v39 = *(_QWORD *)(a2 + 8432);
          }
          while ( v39 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v33, v35) );
        }
        else
        {
          if ( v22 > *(_QWORD *)(a2 + 8400) )
          {
            *(_QWORD *)(a2 + 8400) = v22;
          }
          v23 = (_QWORD *)(a2 + 304);
          v24 = (_QWORD *)(a2 + 6448);
          v25 = *(_QWORD *)(a2 + 304) - (v22 >> 8) - *(_QWORD *)(a2 + 6448) - v22;
          if ( v25 <= 0 )
          {
            v25 = 0LL;
          }
          do
          {
            v26 = *(_QWORD *)(a2 + 8424);
            if ( v25 >= v26 )
            {
              break;
            }
            v36 = *(_QWORD *)(a2 + 8424);
          }
          while ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v25, v26) );
          do
          {
            v27 = *(_QWORD *)(a2 + 8432);
            if ( v25 <= v27 )
            {
              break;
            }
            v38 = *(_QWORD *)(a2 + 8432);
          }
          while ( v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v25, v27) );
          v28 = (__int64 *)(a2 + 8392);
        }
        v29 = *(_QWORD *)(a2 + 328);
        if ( v29 <= 0 )
        {
          v29 = 0LL;
        }
        if ( v29 < 0xFFFFFFFFLL )
        {
          v11 = v29;
        }
        *(_QWORD *)(a2 + 328) = v11;
        if ( v11 > *(_QWORD *)(a2 + 8400) )
        {
          *(_QWORD *)(a2 + 8400) = v11;
        }
        if ( v11 < *v28 )
        {
          *v28 = v11;
        }
        v30 = *v23 - (v11 >> 8) - v11 - *v24;
        if ( v30 <= 0 )
        {
          v30 = 0LL;
        }
        do
        {
          v31 = *(_QWORD *)(a2 + 8424);
          if ( v30 >= v31 )
          {
            break;
          }
          v40 = *(_QWORD *)(a2 + 8424);
        }
        while ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v30, v31) );
        do
        {
          v32 = *(_QWORD *)(a2 + 8432);
          if ( v30 <= v32 )
          {
            break;
          }
          v41 = *(_QWORD *)(a2 + 8432);
        }
        while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v30, v32) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
      ExReleaseResourceLite(v7);
    }
  }
}
