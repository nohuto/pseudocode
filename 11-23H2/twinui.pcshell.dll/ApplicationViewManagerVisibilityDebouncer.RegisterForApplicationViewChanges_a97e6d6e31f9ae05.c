/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@WBA@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges(
        __int64 a1,
        IUnknown *a2,
        unsigned int *a3)
{
  return ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges((RTL_SRWLOCK *)(a1 - 16), a2, a3);
}
