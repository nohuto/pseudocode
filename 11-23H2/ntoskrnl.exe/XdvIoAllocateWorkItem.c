/*
 * XREFs of XdvIoAllocateWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall XdvIoAllocateWorkItem(__int64 a1, __int64 a2, __int64 (*a3)(void))
{
  return a3();
}
