/*
 * XREFs of ??_GCGlobalTimeTrackVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalTimeTrackVisual@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CGlobalTimeTrackVisual *__fastcall CGlobalTimeTrackVisual::`scalar deleting destructor'(
        CGlobalTimeTrackVisual *this,
        char a2)
{
  CGlobalTimeTrackVisual::~CGlobalTimeTrackVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CGlobalTimeTrackVisual *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
