/*
 * XREFs of KiRemoveThreadFromAnyReadyQueue
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiRemoveThreadFromSharedReadyQueue
 */

void __fastcall KiRemoveThreadFromAnyReadyQueue(_RTL_RB_TREE *a1, __int64 a2, __int64 a3, char a4)
{
  if ( (*(_DWORD *)(a3 + 116) & 0x2000) != 0 )
  {
    KiRemoveThreadFromScbQueue(a1, *(_QWORD *)(a3 + 944), a3, a4);
  }
  else if ( *(int *)(a3 + 536) >= 0 )
  {
    KiRemoveThreadFromReadyQueue((__int64)a1, a3 + 216, a4);
  }
  else
  {
    KiRemoveThreadFromSharedReadyQueue(a2, a3, a4);
  }
}
