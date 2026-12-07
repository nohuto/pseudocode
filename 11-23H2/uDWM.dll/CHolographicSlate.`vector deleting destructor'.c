/*
 * XREFs of ??_ECHolographicSlate@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHolographicSlate@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CHolographicSlate *__fastcall CHolographicSlate::`vector deleting destructor'(CHolographicSlate *this, char a2)
{
  CHolographicSlate::~CHolographicSlate(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, CHolographicSlate *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
