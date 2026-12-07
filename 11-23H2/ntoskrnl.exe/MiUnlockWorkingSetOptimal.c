/*
 * XREFs of MiUnlockWorkingSetOptimal
 * Callers:
 *     MiInitializeBootShadowStackPage
 * Callees:
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockWorkingSetOptimal(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  MiUnlockPageTableInternal(a1, a2);
  return MiUnlockWorkingSetShared(a1, a3);
}
