/*
 * XREFs of ??_E?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall std::stringbuf::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::stringbuf::~stringbuf(a1);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, _QWORD *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
  }
  return a1;
}
