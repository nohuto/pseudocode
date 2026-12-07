/*
 * XREFs of MiTryDeleteTransitionPte
 * Callers:
 *     MiDeleteMergedPte
 *     MiDeletePteRun
 *     MiRemoveMappedPtes
 *     MiSetProtectionOnSection
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteTransitionPte
 *     MiLockTransitionLeafPageEx
 */

__int64 __fastcall MiTryDeleteTransitionPte(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v2; // rax

  if ( (MI_READ_PTE_LOCK_FREE(BugCheckParameter2) & 0x400) != 0 )
  {
    return 1LL;
  }
  v2 = MiLockTransitionLeafPageEx(BugCheckParameter2, 0LL, 0);
  if ( !v2 )
  {
    return 1LL;
  }
  else
  {
    return MiDeleteTransitionPte(BugCheckParameter2, v2, 0x11u, 1);
  }
}
