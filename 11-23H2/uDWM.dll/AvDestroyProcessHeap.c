/*
 * XREFs of AvDestroyProcessHeap
 * Callers:
 *     _DllMainStartup
 * Callees:
 *     ??_GHeapBase@WPF@@UEAAPEAXI@Z
 */

__int64 AvDestroyProcessHeap()
{
  if ( WPF::g_pProcessHeap )
  {
    WPF::HeapBase::`scalar deleting destructor'(WPF::g_pProcessHeap, 0);
    HeapFree(g_hProcessHeap, 0, WPF::g_pProcessHeap);
    WPF::g_pProcessHeap = 0LL;
    g_hProcessHeap = 0LL;
  }
  return 0LL;
}
