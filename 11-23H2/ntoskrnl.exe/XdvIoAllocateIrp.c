/*
 * XREFs of XdvIoAllocateIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall XdvIoAllocateIrp(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 (*a5)(void))
{
  return a5();
}
