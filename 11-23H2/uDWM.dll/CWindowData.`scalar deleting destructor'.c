/*
 * XREFs of ??_GCWindowData@@QEAAPEAXI@Z
 * Callers:
 *     ??1CWindowIconic@@MEAA@XZ
 *     ??1CWindowSnapshot@@MEAA@XZ
 * Callees:
 *     ??1CWindowData@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CWindowData **__fastcall CWindowData::`scalar deleting destructor'(CWindowData **this, __int64 a2, __int64 a3)
{
  CWindowData::~CWindowData(this, a2, a3);
  (*(void (__fastcall **)(WPF::HeapBase *, CWindowData **))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    this);
  return this;
}
