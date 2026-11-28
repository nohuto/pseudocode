/*
 * XREFs of NtfsCreateCcb @ 0x1C01AB690
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

_WORD *__fastcall NtfsCreateCcb(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int16 a7,
        _QWORD *a8)
{
  int v8; // eax
  __int16 v13; // r14
  _WORD *PoolWithTag; // rbx
  __int16 v15; // ax
  __int128 v16; // xmm0
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  _WORD *result; // rax
  _WORD *v20; // rax

  v8 = *(_DWORD *)(a1 + 4);
  v13 = 136;
  if ( (v8 & 2) != 0 )
  {
    if ( !a3 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
      goto LABEL_4;
    }
    v20 = ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
LABEL_17:
    PoolWithTag = v20;
    goto LABEL_5;
  }
  if ( (v8 & 0x400) == 0 || (PoolWithTag = (_WORD *)(a1 + 1112), *(_WORD *)(a1 + 1112)) )
  {
    if ( !a3 )
    {
      if ( (v8 & 0x200) == 0 || (PoolWithTag = (_WORD *)(a1 + 984), *(_WORD *)(a1 + 984)) )
        PoolWithTag = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbDataLookasideList);
      goto LABEL_15;
    }
    v20 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList);
    goto LABEL_17;
  }
LABEL_4:
  if ( a3 )
  {
LABEL_5:
    memset(PoolWithTag, 0, 0xD0uLL);
    v15 = 1800;
    v13 = 208;
    goto LABEL_6;
  }
LABEL_15:
  memset(PoolWithTag, 0, 0x88uLL);
  v15 = 1801;
LABEL_6:
  *PoolWithTag = v15;
  PoolWithTag[1] = v13;
  *((_DWORD *)PoolWithTag + 1) = a5;
  PoolWithTag[17] = a4;
  v16 = *(_OWORD *)(a6 + 88);
  PoolWithTag[16] = a7;
  *((_OWORD *)PoolWithTag + 1) = v16;
  *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
  *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v17 = *(_QWORD **)(a2 + 472);
  v18 = PoolWithTag + 20;
  if ( *v17 != a2 + 464 )
    __fastfail(3u);
  *v18 = a2 + 464;
  *((_QWORD *)PoolWithTag + 6) = v17;
  *v17 = v18;
  *(_QWORD *)(a2 + 472) = v18;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  *((_QWORD *)PoolWithTag + 14) = a6;
  *((_QWORD *)PoolWithTag + 10) = *a8;
  result = PoolWithTag;
  *a8 = 0LL;
  return result;
}
