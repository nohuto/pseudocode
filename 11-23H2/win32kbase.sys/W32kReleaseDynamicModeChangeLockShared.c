/*
 * XREFs of ?W32kReleaseDynamicModeChangeLockShared@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     DxEngUnlockShareSem
 */

void __fastcall W32kReleaseDynamicModeChangeLockShared(__int64 a1)
{
  DxEngUnlockShareSem(a1);
}
