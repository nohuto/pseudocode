/*
 * XREFs of RtlpHpTagReAllocateHeap
 * Callers:
 *     RtlpHpReAllocWithExceptionProtection
 *     RtlReAllocateHeap
 * Callees:
 *     RtlpHpTagContextUpdate
 *     RtlpReAllocateHeapInternal
 */

char *__fastcall RtlpHpTagReAllocateHeap(_DWORD *a1, unsigned __int64 a2, SIZE_T a3, int a4)
{
  __int64 v5; // rcx
  char *v6; // rdi
  unsigned __int16 v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF

  v6 = RtlpReAllocateHeapInternal(a1, a4, a2, a3, &v9, &v8);
  if ( v6 && v8 && a3 != v9 )
  {
    RtlpHpTagContextUpdate(v5, v8, v9, a3);
  }
  return v6;
}
