/*
 * XREFs of NtfsMoveMcbPartition
 * Callers:
 *     NtfsMoveAllocationRange
 * Callees:
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsMoveMcbPartition(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  char v7; // si
  void *v8; // r14
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  PVOID PoolWithTag; // rax
  unsigned __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // r12
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  size_t Size; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v29; // [rsp+48h] [rbp-40h]
  __int64 v30; // [rsp+50h] [rbp-38h]

  v4 = a4;
  v7 = 1;
  v8 = 0LL;
  if ( a4 > a2 || a2 > a3 )
  {
    return 0;
  }
  v9 = *(_DWORD *)(a1 + 12);
  if ( a2 >= v9 || a3 >= v9 )
  {
LABEL_32:
    v7 = 0;
    goto LABEL_33;
  }
  if ( a4 != a2 )
  {
    v28 = 32LL * a2;
    v10 = *(_QWORD *)(a1 + 24);
    v11 = *(_QWORD *)(v10 + v28);
    v12 = a3 - a2 + 1;
    v27 = 32LL * a4;
    v13 = v12 + a4;
    v30 = v11 - *(_QWORD *)(v27 + v10);
    v29 = *(_QWORD *)(32LL * a3 + v10 + 8) - v11 + 1;
    v14 = v12;
    if ( v12 + a4 > a2 )
    {
      v14 = a3 + 1 - v13;
    }
    v15 = 32LL * v14;
    if ( v15 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0F98u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    Size = (unsigned int)v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(unsigned __int16 *)(a1 + 10), (unsigned int)v15, 'mftN');
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 24) + v27), Size);
      v17 = 32LL * v12;
      if ( v17 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0FAEu);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + v27), (const void *)(*(_QWORD *)(a1 + 24) + v28), (unsigned int)v17);
      if ( v13 >= a2 )
      {
        v20 = v13;
      }
      else
      {
        v18 = a2 - v13;
        v19 = 32LL * v18;
        if ( v19 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x3C0FBBu);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        v20 = v13;
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 32LL * (a3 - v18 + 1)),
          (const void *)(*(_QWORD *)(a1 + 24) + 32LL * v13),
          (unsigned int)v19);
      }
      memmove((void *)(*(_QWORD *)(a1 + 24) + 32 * v20), v8, Size);
      while ( v4 <= a3 )
      {
        v21 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v4);
        v22 = v21[2];
        if ( v22 )
        {
          *(_QWORD *)(v22 + 32) = v21;
        }
        v23 = *v21;
        v24 = v21[1];
        if ( v4 >= v13 )
        {
          *v21 = v29 + v23;
          v21[1] = v24 + v29;
        }
        else
        {
          *v21 = v23 - v30;
          v21[1] = v24 - v30;
        }
        ++v4;
      }
      goto LABEL_33;
    }
    goto LABEL_32;
  }
LABEL_33:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v7;
}
