/*
 * XREFs of ??_GCWindowSnapshot@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowSnapshot@@MEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CWindowSnapshot *__fastcall CWindowSnapshot::`scalar deleting destructor'(
        CWindowSnapshot *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // di

  v3 = a2;
  CWindowSnapshot::~CWindowSnapshot(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      (*(void (__fastcall **)(WPF::HeapBase *, CWindowSnapshot *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
        WPF::g_pProcessHeap,
        this);
    }
  }
  return this;
}
