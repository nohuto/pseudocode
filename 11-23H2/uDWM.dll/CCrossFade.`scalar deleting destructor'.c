/*
 * XREFs of ??_GCCrossFade@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CCrossFade *__fastcall CCrossFade::`scalar deleting destructor'(CCrossFade *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, CCrossFade *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
