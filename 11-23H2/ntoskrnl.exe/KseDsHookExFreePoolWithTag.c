/*
 * XREFs of KseDsHookExFreePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     KsepDsEventPoolFree
 */

char __fastcall KseDsHookExFreePoolWithTag(__int64 a1, int a2)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))qword_140C06F98)();
  return KsepDsEventPoolFree(a1, retaddr, a2);
}
