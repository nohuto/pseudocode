/*
 * XREFs of KseDsHookExAllocatePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KsepDsEventPoolAllocate
 */

__int64 __fastcall KseDsHookExAllocatePoolWithTag(int a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (*)(void))qword_140C06F78)();
  KsepDsEventPoolAllocate(v5, retaddr, a1, a2, a3);
  return v5;
}
