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
  _MMSUPPORT_FULL *v3; // rcx
  unsigned __int8 v4; // dl

  v3 = *(_MMSUPPORT_FULL **)a1;
  v4 = *(_BYTE *)(a1 + 12);
  if ( (*(_BYTE *)(a1 + 13) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v3, v4);
    *(_BYTE *)(a1 + 13) &= ~1u;
  }
  else
  {
    MiUnlockWorkingSetShared((__int64)v3, v4);
  }
}
