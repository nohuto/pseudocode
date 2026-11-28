/*
 * XREFs of FsLibRangeTrackGrowArray @ 0x1C02AFA78
 * Callers:
 *     FsLibRangeTrackInsertNewRange @ 0x1C02AFC88 (FsLibRangeTrackInsertNewRange.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

char __fastcall FsLibRangeTrackGrowArray(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rdi
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  SIZE_T v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  _QWORD *PoolWithTag; // rax
  const void *v12; // rdx
  __int64 i; // rdx
  char *v14; // rax
  __int64 v15; // rcx

  v1 = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)v1 != 1 )
  {
    v7 = 0xFFFFFFFFLL;
    v8 = 0xFFFFFFFFLL;
    if ( (int)v1 + 8 >= (unsigned int)v1 )
      v8 = (unsigned int)(v1 + 8);
    v9 = 24 * v8;
    if ( v9 <= 0xFFFFFFFF )
      v7 = (unsigned int)v9;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x63727452u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      v12 = *(const void **)(a1 + 48);
      *(_DWORD *)(a1 + 4) += 8;
      v6 = v1;
      memmove(PoolWithTag, v12, 24 * v1);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
      {
        v14 = (char *)&v3[3 * i];
        v15 = *((_QWORD *)v14 + 2);
        if ( v15 )
          *(_QWORD *)(v15 + 8) = v14;
      }
      if ( (unsigned int)v1 > 3 )
        ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
      *(_QWORD *)(a1 + 48) = v3;
      goto LABEL_19;
    }
    return 0;
  }
  v3 = *(_QWORD **)(a1 + 48);
  if ( v3[2] )
  {
    v4 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *v4 = *(_OWORD *)v5;
      v4[1] = *(_OWORD *)(v5 + 16);
      *((_QWORD *)v4 + 4) = *(_QWORD *)(v5 + 32);
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) = v4;
      v3 = *(_QWORD **)(a1 + 48);
      goto LABEL_5;
    }
    return 0;
  }
LABEL_5:
  *(_DWORD *)(a1 + 4) = 3;
  v6 = v1;
LABEL_19:
  memset(&v3[3 * v6], 0, 24LL * (unsigned int)(*(_DWORD *)(a1 + 4) - v1));
  return 1;
}
