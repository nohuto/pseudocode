/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z
 */

__int64 __fastcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(__int64 a1, int a2)
{
  return ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges((RTL_SRWLOCK *)(a1 - 24), a2);
}
