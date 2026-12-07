/*
 * XREFs of NtfsAdjustStorageReserveClusterCount
 * Callers:
 *     NtfsChangeStorageReserveId
 * Callees:
 *     memmove
 *     NtfsAddStructToRollbackList
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  _WORD *v8; // rsi
  unsigned int v9; // eax
  PVOID PoolWithTag; // rax
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  _QWORD *v28; // r11
  _QWORD *v29; // rbx
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  __int64 v32; // rtt
  signed __int64 v33; // rax
  __int64 v34; // rtt
  __int64 *v35; // rcx
  signed __int64 v36; // rdx
  signed __int64 v37; // rax
  __int64 v38; // rtt
  signed __int64 v39; // rax
  __int64 v40; // rtt
  __int64 v41; // rax
  signed __int64 v42; // rdx
  signed __int64 v43; // rax
  __int64 v44; // rtt
  signed __int64 v45; // rax
  __int64 v46; // rtt

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, a2, 1);
      if ( (*((_DWORD *)v8 + 1) & 1) == 0 )
      {
        v9 = *(_DWORD *)(a2 + 10980);
        if ( v9 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 'rStN');
          *((_QWORD *)v8 + 5) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 10984), *(unsigned int *)(a2 + 10980));
        }
        v11 = *(_DWORD *)(a2 + 10980);
        *((_DWORD *)v8 + 1) |= 1u;
        *((_DWORD *)v8 + 8) = v11;
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10768), 1u);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      v12 = 0xFFFFFFFFLL;
      v13 = *(_QWORD *)(a2 + 8 * v4 + 10984);
      v14 = a4 + *(unsigned int *)(v13 + 8);
      v15 = v14;
      if ( v14 <= 0 )
      {
        v15 = 0LL;
      }
      if ( v15 >= 0xFFFFFFFFLL )
      {
        v16 = -1;
      }
      else
      {
        v16 = 0;
        if ( v14 > 0 )
        {
          v16 = a4 + *(_DWORD *)(v13 + 8);
        }
      }
      *(_DWORD *)(v13 + 8) = v16;
      v17 = *(_QWORD *)(a2 + 8 * v4 + 11240) + **(unsigned int **)(a2 + 8 * v4 + 11112);
      v18 = v17;
      if ( v17 <= 0 )
      {
        v18 = 0LL;
      }
      if ( v18 >= 0xFFFFFFFFLL )
      {
        v19 = 0xFFFFFFFFLL;
      }
      else
      {
        v19 = 0LL;
        if ( v17 > 0 )
        {
          v19 = *(_QWORD *)(a2 + 8 * v4 + 11240) + **(unsigned int **)(a2 + 8 * v4 + 11112);
        }
      }
      v20 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 10984) + 8LL) - v19;
      if ( v20 <= 0 )
      {
        v20 = 0LL;
      }
      v21 = v20 - *(_QWORD *)(a2 + 8 * v4 + 11368);
      if ( v20 != *(_QWORD *)(a2 + 8 * v4 + 11368) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 11368) = v20;
        v22 = *(_QWORD *)(a2 + 11368);
        v23 = v22 + v21;
        v24 = v22 + v21;
        if ( v24 <= 0 )
        {
          v24 = 0LL;
        }
        if ( v24 >= 0xFFFFFFFFLL )
        {
          v25 = 0xFFFFFFFFLL;
        }
        else
        {
          v25 = 0LL;
          if ( v23 > 0 )
          {
            v25 = v23;
          }
        }
        *(_QWORD *)(a2 + 11368) = v25;
        v26 = v25 - v22;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v27 = v26 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v27;
        if ( v26 <= 0 )
        {
          if ( v27 < *(_QWORD *)(a2 + 8392) )
          {
            *(_QWORD *)(a2 + 8392) = v27;
          }
          v36 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6448) - v27;
          if ( v36 <= 0 )
          {
            v36 = 0LL;
          }
          do
          {
            v37 = *(_QWORD *)(a2 + 8424);
            if ( v36 >= v37 )
            {
              break;
            }
            v38 = *(_QWORD *)(a2 + 8424);
          }
          while ( v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v36, v37) );
          do
          {
            v39 = *(_QWORD *)(a2 + 8432);
            v35 = (__int64 *)(a2 + 8392);
            v28 = (_QWORD *)(a2 + 304);
            v29 = (_QWORD *)(a2 + 6448);
            if ( v36 <= v39 )
            {
              break;
            }
            v40 = *(_QWORD *)(a2 + 8432);
          }
          while ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v36, v39) );
        }
        else
        {
          if ( v27 > *(_QWORD *)(a2 + 8400) )
          {
            *(_QWORD *)(a2 + 8400) = v27;
          }
          v28 = (_QWORD *)(a2 + 304);
          v29 = (_QWORD *)(a2 + 6448);
          v30 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6448) - v27;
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
            v32 = *(_QWORD *)(a2 + 8424);
          }
          while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v30, v31) );
          do
          {
            v33 = *(_QWORD *)(a2 + 8432);
            if ( v30 <= v33 )
            {
              break;
            }
            v34 = *(_QWORD *)(a2 + 8432);
          }
          while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v30, v33) );
          v35 = (__int64 *)(a2 + 8392);
        }
        v41 = *(_QWORD *)(a2 + 328);
        if ( v41 <= 0 )
        {
          v41 = 0LL;
        }
        if ( v41 < 0xFFFFFFFFLL )
        {
          v12 = v41;
        }
        *(_QWORD *)(a2 + 328) = v12;
        if ( v12 > *(_QWORD *)(a2 + 8400) )
        {
          *(_QWORD *)(a2 + 8400) = v12;
        }
        if ( v12 < *v35 )
        {
          *v35 = v12;
        }
        v42 = *v28 - (v12 >> 8) - *v29 - v12;
        if ( v42 <= 0 )
        {
          v42 = 0LL;
        }
        do
        {
          v43 = *(_QWORD *)(a2 + 8424);
          if ( v42 >= v43 )
          {
            break;
          }
          v44 = *(_QWORD *)(a2 + 8424);
        }
        while ( v44 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v42, v43) );
        do
        {
          v45 = *(_QWORD *)(a2 + 8432);
          if ( v42 <= v45 )
          {
            break;
          }
          v46 = *(_QWORD *)(a2 + 8432);
        }
        while ( v46 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v42, v45) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
    }
  }
}
