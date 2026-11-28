/*
 * XREFs of NtfsAdjustStorageReserveClusterCount @ 0x1C02633D8
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  PSLIST_ENTRY v8; // rsi
  int Next_high; // ecx
  unsigned int v10; // eax
  PVOID PoolWithTag; // rax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdx
  signed __int64 v28; // rcx
  signed __int64 v29; // rax
  __int64 v30; // rtt
  signed __int64 v31; // rax
  __int64 v32; // rtt
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  __int64 v35; // rtt
  signed __int64 v36; // rax
  __int64 v37; // rtt
  __int64 v38; // rax
  signed __int64 v39; // rdx
  signed __int64 v40; // rax
  __int64 v41; // rtt
  signed __int64 v42; // rax
  __int64 v43; // rtt

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)a2, 1);
      Next_high = HIDWORD(v8->Next);
      if ( (Next_high & 1) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 10724);
        if ( v10 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x7253744Eu);
          *((_QWORD *)&v8[2].Next + 1) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 10728), *(unsigned int *)(a2 + 10724));
          v10 = *(_DWORD *)(a2 + 10724);
          Next_high = HIDWORD(v8->Next);
        }
        LODWORD(v8[2].Next) = v10;
        HIDWORD(v8->Next) = Next_high | 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10512), 1u);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      v12 = 0xFFFFFFFFLL;
      v13 = *(_QWORD *)(a2 + 8 * v4 + 10728);
      v14 = a4 + *(unsigned int *)(v13 + 8);
      v15 = v14;
      if ( v14 <= 0 )
        v15 = 0LL;
      if ( v15 >= 0xFFFFFFFFLL )
      {
        v16 = -1;
      }
      else
      {
        v16 = 0;
        if ( v14 > 0 )
          v16 = a4 + *(_DWORD *)(v13 + 8);
      }
      *(_DWORD *)(v13 + 8) = v16;
      v17 = *(_QWORD *)(a2 + 8 * v4 + 10984) + **(unsigned int **)(a2 + 8 * v4 + 10856);
      v18 = v17;
      if ( v17 <= 0 )
        v18 = 0LL;
      if ( v18 >= 0xFFFFFFFFLL )
      {
        v19 = 0xFFFFFFFFLL;
      }
      else
      {
        v19 = 0LL;
        if ( v17 > 0 )
          v19 = *(_QWORD *)(a2 + 8 * v4 + 10984) + **(unsigned int **)(a2 + 8 * v4 + 10856);
      }
      v20 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 10728) + 8LL) - v19;
      if ( v20 <= 0 )
        v20 = 0LL;
      v21 = v20 - *(_QWORD *)(a2 + 8 * v4 + 11112);
      if ( v20 != *(_QWORD *)(a2 + 8 * v4 + 11112) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 11112) = v20;
        v22 = *(_QWORD *)(a2 + 11112);
        v23 = v22 + v21;
        v24 = v22 + v21;
        if ( v24 <= 0 )
          v24 = 0LL;
        if ( v24 >= 0xFFFFFFFFLL )
        {
          v25 = 0xFFFFFFFFLL;
        }
        else
        {
          v25 = 0LL;
          if ( v23 > 0 )
            v25 = v23;
        }
        *(_QWORD *)(a2 + 11112) = v25;
        v26 = v25 - v22;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v27 = v26 + *(_QWORD *)(a2 + 328);
        *(_QWORD *)(a2 + 328) = v27;
        if ( v26 <= 0 )
        {
          if ( v27 < *(_QWORD *)(a2 + 8376) )
            *(_QWORD *)(a2 + 8376) = v27;
          v33 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6432) - v27;
          if ( v33 <= 0 )
            v33 = 0LL;
          do
          {
            v34 = *(_QWORD *)(a2 + 8408);
            if ( v33 >= v34 )
              break;
            v35 = *(_QWORD *)(a2 + 8408);
          }
          while ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v33, v34) );
          do
          {
            v36 = *(_QWORD *)(a2 + 8416);
            if ( v33 <= v36 )
              break;
            v37 = *(_QWORD *)(a2 + 8416);
          }
          while ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v33, v36) );
        }
        else
        {
          if ( v27 > *(_QWORD *)(a2 + 8384) )
            *(_QWORD *)(a2 + 8384) = v27;
          v28 = *(_QWORD *)(a2 + 304) - (v27 >> 8) - *(_QWORD *)(a2 + 6432) - v27;
          if ( v28 <= 0 )
            v28 = 0LL;
          do
          {
            v29 = *(_QWORD *)(a2 + 8408);
            if ( v28 >= v29 )
              break;
            v30 = *(_QWORD *)(a2 + 8408);
          }
          while ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v28, v29) );
          do
          {
            v31 = *(_QWORD *)(a2 + 8416);
            if ( v28 <= v31 )
              break;
            v32 = *(_QWORD *)(a2 + 8416);
          }
          while ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v28, v31) );
        }
        v38 = *(_QWORD *)(a2 + 328);
        if ( v38 <= 0 )
          v38 = 0LL;
        if ( v38 < 0xFFFFFFFFLL )
          v12 = v38;
        *(_QWORD *)(a2 + 328) = v12;
        if ( v12 > *(_QWORD *)(a2 + 8384) )
          *(_QWORD *)(a2 + 8384) = v12;
        if ( v12 < *(_QWORD *)(a2 + 8376) )
          *(_QWORD *)(a2 + 8376) = v12;
        v39 = *(_QWORD *)(a2 + 304) - (v12 >> 8) - *(_QWORD *)(a2 + 6432) - v12;
        if ( v39 <= 0 )
          v39 = 0LL;
        do
        {
          v40 = *(_QWORD *)(a2 + 8408);
          if ( v39 >= v40 )
            break;
          v41 = *(_QWORD *)(a2 + 8408);
        }
        while ( v41 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v39, v40) );
        do
        {
          v42 = *(_QWORD *)(a2 + 8416);
          if ( v39 <= v42 )
            break;
          v43 = *(_QWORD *)(a2 + 8416);
        }
        while ( v43 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v39, v42) );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
    }
  }
}
