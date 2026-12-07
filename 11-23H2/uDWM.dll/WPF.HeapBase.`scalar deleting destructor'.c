/*
 * XREFs of ??_GHeapBase@WPF@@UEAAPEAXI@Z
 * Callers:
 *     AvDestroyProcessHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

WPF::HeapBase *__fastcall WPF::HeapBase::`scalar deleting destructor'(WPF::HeapBase *this, char a2)
{
  *(_QWORD *)this = &WPF::HeapBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
