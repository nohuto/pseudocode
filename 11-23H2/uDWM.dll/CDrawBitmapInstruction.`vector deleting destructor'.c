/*
 * XREFs of ??_ECDrawBitmapInstruction@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawBitmapInstruction@@EEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CDrawBitmapInstruction *__fastcall CDrawBitmapInstruction::`vector deleting destructor'(
        CDrawBitmapInstruction *this,
        char a2)
{
  CDrawBitmapInstruction::~CDrawBitmapInstruction(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CDrawBitmapInstruction *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
