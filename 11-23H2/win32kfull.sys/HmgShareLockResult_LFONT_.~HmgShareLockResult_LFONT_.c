/*
 * XREFs of ??1?$HmgShareLockResult@VLFONT@@@@QEAA@XZ
 * Callers:
 *     GreSelectFont
 *     GreSelectFontInternal
 * Callees:
 *     ?CleanupRoutine@?$HmgShareLockResult@VLFONT@@@@QEAAXXZ
 */

__int64 __fastcall HmgShareLockResult<LFONT>::~HmgShareLockResult<LFONT>(__int64 *a1)
{
  HmgShareLockResult<LFONT>::CleanupRoutine(a1);
  return PopThreadGuardedObject((__int64)(a1 + 1));
}
