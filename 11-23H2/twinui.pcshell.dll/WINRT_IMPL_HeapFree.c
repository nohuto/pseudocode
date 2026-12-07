/*
 * XREFs of WINRT_IMPL_HeapFree
 * Callers:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}
