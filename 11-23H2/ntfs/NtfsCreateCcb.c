/*
 * XREFs of NtfsCreateCcb @ 0x1C01B4660
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int16 *__fastcall NtfsCreateCcb(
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
  __int16 v9; // bp
  __int16 *v13; // rbx
  __int16 v14; // ax
  __int128 v15; // xmm0
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int16 *result; // rax
  __int16 *v19; // rax
  __int16 *PoolWithTag; // rax

  v8 = *(_DWORD *)(a1 + 4);
  v9 = 136;
  if ( (v8 & 2) != 0 )
  {
    if ( !a3 )
    {
      PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
LABEL_15:
      v13 = PoolWithTag;
      goto LABEL_16;
    }
    v19 = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
LABEL_18:
    v13 = v19;
    goto LABEL_5;
  }
  if ( (v8 & 0x400) == 0 || (v13 = (__int16 *)(a1 + 1112), *(_WORD *)(a1 + 1112)) )
  {
    if ( !a3 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v13 = (__int16 *)(a1 + 984);
        if ( !*(_WORD *)(a1 + 984) )
          goto LABEL_16;
      }
      PoolWithTag = (__int16 *)ExAllocateFromPagedLookasideList(&NtfsCcbDataLookasideList);
      goto LABEL_15;
    }
    v19 = (__int16 *)ExAllocateFromPagedLookasideList(&NtfsCcbLookasideList);
    goto LABEL_18;
  }
  if ( a3 )
  {
LABEL_5:
    memset(v13, 0, 0xD0uLL);
    v14 = 1800;
    v9 = 208;
    goto LABEL_6;
  }
LABEL_16:
  memset(v13, 0, 0x88uLL);
  v14 = 1801;
LABEL_6:
  *v13 = v14;
  v13[1] = v9;
  *((_DWORD *)v13 + 1) = a5;
  v13[17] = a4;
  v15 = *(_OWORD *)(a6 + 88);
  v13[16] = a7;
  *((_OWORD *)v13 + 1) = v15;
  *((_QWORD *)v13 + 8) = v13 + 28;
  *((_QWORD *)v13 + 7) = v13 + 28;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v16 = *(_QWORD **)(a2 + 472);
  v17 = v13 + 20;
  if ( *v16 != a2 + 464 )
    __fastfail(3u);
  *v17 = a2 + 464;
  *((_QWORD *)v13 + 6) = v16;
  *v16 = v17;
  *(_QWORD *)(a2 + 472) = v17;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  *((_QWORD *)v13 + 14) = a6;
  *((_QWORD *)v13 + 10) = *a8;
  result = v13;
  *a8 = 0LL;
  return result;
}
