/*
 * XREFs of KseDsHookExFreePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KsepDsEventPoolFree
 */

char __fastcall KseDsHookExFreePool(__int64 a1)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))qword_140C06FD8)();
  return KsepDsEventPoolFree(a1, retaddr, 1701736270);
}
