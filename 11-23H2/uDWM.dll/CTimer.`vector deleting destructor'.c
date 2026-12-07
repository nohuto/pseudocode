/*
 * XREFs of ??_ECTimer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTimer@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CTimer *__fastcall CTimer::`vector deleting destructor'(CTimer *this, char a2)
{
  CTimer::~CTimer(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, CTimer *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
