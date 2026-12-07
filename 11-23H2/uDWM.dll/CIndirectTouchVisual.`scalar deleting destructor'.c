/*
 * XREFs of ??_GCIndirectTouchVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CBaseObject **__fastcall CIndirectTouchVisual::`scalar deleting destructor'(CBaseObject **this, char a2)
{
  CIndirectTouchVisual::~CIndirectTouchVisual(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CBaseObject **))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
