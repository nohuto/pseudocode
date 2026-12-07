/*
 * XREFs of RIMAllocUserMem
 * Callers:
 *     <none>
 * Callees:
 *     rimAllocUserMemInternal
 */

PVOID __fastcall RIMAllocUserMem(RTL_AVL_TABLE *a1, ULONG_PTR a2)
{
  PVOID v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  rimAllocUserMemInternal(a1, a2, &v3);
  return v3;
}
