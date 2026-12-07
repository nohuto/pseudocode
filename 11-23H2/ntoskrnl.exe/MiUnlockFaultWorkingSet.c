/*
 * XREFs of MiUnlockFaultWorkingSet
 * Callers:
 *     MiCheckHoldFaultForHotPatch
 *     MiSoftFaultMappedView
 *     MiWaitForRotateToComplete
 * Callees:
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockFaultWorkingSet(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a1;
  LOBYTE(a2) = *(_BYTE *)(a1 + 12);
  if ( (*(_BYTE *)(a1 + 13) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v3, a2);
    *(_BYTE *)(a1 + 13) &= ~1u;
  }
  else
  {
    MiUnlockWorkingSetShared(v3, a2);
  }
}
