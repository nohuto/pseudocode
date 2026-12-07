/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??_Gtype_info@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall operator delete(void *a1)
{
  (*(void (__fastcall **)(WPF::HeapBase *, void *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
}
