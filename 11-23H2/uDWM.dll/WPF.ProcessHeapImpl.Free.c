/*
 * XREFs of ?Free@ProcessHeapImpl@WPF@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WPF::ProcessHeapImpl::Free(WPF::ProcessHeapImpl *this, void *a2)
{
  if ( a2 )
  {
    HeapFree(g_hProcessHeap, 0, a2);
  }
}
