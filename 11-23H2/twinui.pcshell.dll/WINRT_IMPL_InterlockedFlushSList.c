/*
 * XREFs of WINRT_IMPL_InterlockedFlushSList
 * Callers:
 *     DllCanUnloadNow
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall WINRT_IMPL_InterlockedFlushSList(PSLIST_HEADER ListHead)
{
  return InterlockedFlushSList(ListHead);
}
