/*
 * XREFs of KseDsHookExAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KsepDsEventPoolAllocate
 */

__int64 __fastcall KseDsHookExAllocatePool(int a1, __int64 a2)
{
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v6 = 1701736270;
  v4 = ((__int64 (*)(void))qword_140C06FB8)();
  KsepDsEventPoolAllocate(v4, retaddr, a1, a2, v6);
  return v4;
}
