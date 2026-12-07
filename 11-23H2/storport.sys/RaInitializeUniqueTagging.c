/*
 * XREFs of RaInitializeUniqueTagging
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaInitializeUniqueTagging(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v3; // rbp
  PVOID *Pool; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rdi
  _WORD *v7; // rax
  _QWORD *v8; // rax
  PVOID *v10; // rdi

  v1 = g_MaximumProcessorCount;
  v3 = (unsigned int)g_MaximumProcessorCount;
  Pool = (PVOID *)RaidAllocatePool(
                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                    8LL * (unsigned int)g_MaximumProcessorCount,
                    0x4D546152u,
                    *(void **)(a1 + 8));
  if ( Pool )
  {
    v6 = 0LL;
    if ( v1 )
    {
      while ( 1 )
      {
        v7 = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 8uLL, 0x4D546152u, *(void **)(a1 + 8));
        Pool[v6] = v7;
        if ( !v7 )
        {
          break;
        }
        v7[2] = v6;
        v8 = Pool[v6];
        v6 = (unsigned int)(v6 + 1);
        *v8 |= 0xFFFFFFFFuLL;
        if ( (unsigned int)v6 >= v1 )
        {
          goto LABEL_6;
        }
      }
      v5 = -1073741670;
      v10 = Pool;
      do
      {
        if ( *v10 )
        {
          ExFreePoolWithTag(*v10, 'MTaR');
          *v10 = 0LL;
        }
        ++v10;
        --v3;
      }
      while ( v3 );
      ExFreePoolWithTag(Pool, 'MTaR');
    }
    else
    {
LABEL_6:
      *(_BYTE *)(a1 + 111) |= 0x80u;
      *(_QWORD *)(a1 + 6080) = Pool;
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
