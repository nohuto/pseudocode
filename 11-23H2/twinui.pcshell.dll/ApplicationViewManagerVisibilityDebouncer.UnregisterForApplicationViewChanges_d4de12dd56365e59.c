/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@WBA@EAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges(__int64 a1, int a2)
{
  return ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges((RTL_SRWLOCK *)(a1 - 16), a2);
}
