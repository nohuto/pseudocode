/*
 * XREFs of ??_ECDisplayAnimatedVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CDisplayAnimatedVisual *__fastcall CDisplayAnimatedVisual::`vector deleting destructor'(
        CDisplayAnimatedVisual *this,
        char a2)
{
  CDisplayAnimatedVisual::~CDisplayAnimatedVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CDisplayAnimatedVisual *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
