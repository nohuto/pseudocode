/*
 * XREFs of ??_GCDisplayExtendToDuplicateAnimatedVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CDisplayExtendToDuplicateAnimatedVisual *__fastcall CDisplayExtendToDuplicateAnimatedVisual::`scalar deleting destructor'(
        CDisplayExtendToDuplicateAnimatedVisual *this,
        char a2)
{
  CDisplayExtendToDuplicateAnimatedVisual::~CDisplayExtendToDuplicateAnimatedVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CDisplayExtendToDuplicateAnimatedVisual *))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                         + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
