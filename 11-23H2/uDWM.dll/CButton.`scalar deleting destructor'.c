/*
 * XREFs of ??_GCButton@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CButton@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
struct CAtlasedImage **__fastcall CButton::`scalar deleting destructor'(struct CAtlasedImage **this, char a2)
{
  CButton::~CButton(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, struct CAtlasedImage **))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
