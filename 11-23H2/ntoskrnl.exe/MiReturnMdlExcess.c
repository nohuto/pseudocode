/*
 * XREFs of MiReturnMdlExcess
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     MiAllocatePool
 *     MiFreePagesFromMdl
 *     MiInitializeMdlBatchPages
 *     MiReturnMdlCharges
 */

void __fastcall MiReturnMdlExcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  int v8; // eax
  _WORD *Pool; // rax
  _WORD *v10; // rsi

  v4 = *(unsigned int **)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 48) * ((unsigned __int64)v4[10] >> 12);
  v7 = *(_QWORD *)(a1 + 32) - v6;
  if ( (*(_DWORD *)(a1 + 56) & 0x400) == 0 )
  {
    MiReturnMdlCharges(*(_QWORD *)a1, v7, a3, a4);
  }
  if ( !v6 )
  {
    goto LABEL_4;
  }
  v8 = *(_DWORD *)(a1 + 56);
  if ( (v8 & 4) != 0 )
  {
    if ( (v8 & 0x40) == 0 )
    {
      MiInitializeMdlBatchPages(a1);
    }
    MiFreePagesFromMdl((ULONG_PTR)v4, 0);
LABEL_4:
    if ( (*(_DWORD *)(a1 + 84) & 1) == 0 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(a1 + 84) & 1) == 0 && *(_QWORD *)(a1 + 48) == 1LL && v7 > 0x800 )
  {
    Pool = MiAllocatePool(64LL, 8 * v6 + 48, 0x69646D4Du);
    v10 = Pool;
    if ( Pool )
    {
      *(_QWORD *)Pool = 0LL;
      Pool[5] = 0;
      *((_DWORD *)Pool + 10) = (_DWORD)v6 << 12;
      *((_QWORD *)Pool + 4) = 0LL;
      Pool[4] = 8 * (v6 + 6);
      *((_DWORD *)Pool + 11) = 0;
      memmove(Pool + 24, (const void *)(*(_QWORD *)(a1 + 64) + 48LL), 8 * v6);
      v10[5] = *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL);
      ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
      *(_QWORD *)(a1 + 64) = v10;
    }
  }
}
