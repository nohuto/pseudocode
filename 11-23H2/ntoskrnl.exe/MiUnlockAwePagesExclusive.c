/*
 * XREFs of MiUnlockAwePagesExclusive
 * Callers:
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockAwePagesExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  ExReleaseAutoExpandPushLockExclusive(a1 + 64, 0LL);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
  {
    KiCheckForKernelApcDelivery(v4, v3);
  }
}
