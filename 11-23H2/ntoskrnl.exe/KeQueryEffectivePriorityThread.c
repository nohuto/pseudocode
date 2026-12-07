/*
 * XREFs of KeQueryEffectivePriorityThread
 * Callers:
 *     <none>
 * Callees:
 *     KiIsThreadRankNonZero
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 */

__int64 __fastcall KeQueryEffectivePriorityThread(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityOnPriorityQuery(a1, a2, a3);
  }
  v4 = !KiIsThreadRankNonZero(a1, 0LL);
  result = 1LL;
  if ( v4 )
  {
    return (unsigned int)*(char *)(a1 + 195);
  }
  return result;
}
