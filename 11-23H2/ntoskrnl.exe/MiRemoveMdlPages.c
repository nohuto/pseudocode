/*
 * XREFs of MiRemoveMdlPages
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeContiguousPages
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiSetPfnOwnedAndActive
 *     MiSortMdlFrames
 */

_DWORD *__fastcall MiRemoveMdlPages(char *P, __int64 a2, __int64 a3)
{
  __int64 *v3; // r15
  unsigned __int64 v5; // r14
  _DWORD *v6; // rdi
  char *v7; // r12
  _DWORD *v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // r13d
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rcx
  bool v15; // zf
  unsigned __int64 v16; // rdi
  __int64 v17; // r12
  unsigned __int64 v18; // r14
  char *v20; // [rsp+30h] [rbp-58h]
  unsigned __int64 v21; // [rsp+38h] [rbp-50h]
  int v23; // [rsp+98h] [rbp+10h]
  __int64 v24; // [rsp+A0h] [rbp+18h]

  v3 = (__int64 *)(P + 48);
  v5 = (unsigned __int64)*((unsigned int *)P + 10) >> 12;
  v6 = P;
  v21 = v5;
  v7 = &P[8 * v5 + 48];
  v20 = v7;
  if ( (*(_DWORD *)(a2 + 56) & 0x60) == 0 || *(_QWORD *)(a2 + 24) < 0x200uLL )
  {
    MiSortMdlFrames((__int64)P);
  }
  v8 = 0LL;
  v9 = -1LL;
  v23 = 0;
  v10 = (*(_DWORD *)(a2 + 56) >> 15) & 0x10 | 0x200000;
  v24 = -1LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = -1LL;
  v15 = v3 == (__int64 *)v7;
  if ( v3 <= (__int64 *)v7 )
  {
    v16 = -1LL;
    do
    {
      if ( v15 || (v9 = *v3, v24 = *v3, *v3 != v14) )
      {
        if ( v12 )
        {
          if ( (int)v11 < 0 || (v23 = MiRemovePhysicalMemory(v16, v12, v10), v11 = (unsigned int)v23, v23 < 0) )
          {
            v17 = 48 * v16 - 0x220000000000LL;
            v18 = v12;
            do
            {
              MiSetPfnOwnedAndActive(v17, 1, -8LL, *(unsigned __int8 *)(v17 + 34) >> 6, 2u);
              v17 += 48LL;
              --v18;
            }
            while ( v18 );
            v7 = v20;
            MiFreeContiguousPages(v16, v12);
            v11 = (unsigned int)v23;
            v13 += v12;
          }
          v9 = v24;
        }
        v16 = v9;
        v12 = 1LL;
      }
      else
      {
        ++v12;
      }
      ++v3;
      v14 = v9 + 1;
      v15 = v3 == (__int64 *)v7;
    }
    while ( v3 <= (__int64 *)v7 );
    v6 = P;
    v5 = v21;
  }
  _InterlockedExchangeAdd64(&qword_140C69A70, -(__int64)v5);
  if ( !v13 )
  {
    v8 = v6;
    if ( !v5 )
    {
      return v8;
    }
LABEL_24:
    MiRemovePhysicalMemoryBatchComplete(v14, v11, a3);
    return v6;
  }
  if ( v13 != v5 )
  {
    v6[10] += -4096 * v13;
    goto LABEL_24;
  }
  ExFreePoolWithTag(v6, 0);
  return v8;
}
