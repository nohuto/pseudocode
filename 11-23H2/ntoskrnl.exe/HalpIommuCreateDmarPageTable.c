/*
 * XREFs of HalpIommuCreateDmarPageTable
 * Callers:
 *     HalpIommuAllocateDmaDomain
 *     HalpIommuConstructReservedPageTable
 * Callees:
 *     HalpIommuInitializeDmarPageTable
 *     HalpMmAllocateMemoryInternal
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 */

__int64 __fastcall HalpIommuCreateDmarPageTable(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 *a7)
{
  int v9; // r14d
  char *MemoryInternal; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // edi
  int v16; // [rsp+20h] [rbp-28h]

  v9 = a1;
  if ( a6 )
  {
    MemoryInternal = (char *)HalpMmAllocateMemoryInternal(96, 1u);
  }
  else
  {
    MemoryInternal = (char *)HalpMmAllocCtxAlloc(a1, 96LL);
  }
  v12 = (__int64)MemoryInternal;
  if ( !MemoryInternal )
  {
    return 3221225626LL;
  }
  if ( a3 > 6 || a2 < 2 || a3 < a2 )
  {
    return 3221225485LL;
  }
  v14 = HalpIommuInitializeDmarPageTable(v9, a2, a3, v11, v16, a6, MemoryInternal);
  if ( v14 < 0 )
  {
    *a7 = 0LL;
    if ( !a6 )
    {
      HalpMmAllocCtxFree(v13, v12);
    }
  }
  else
  {
    *a7 = v12;
  }
  return (unsigned int)v14;
}
