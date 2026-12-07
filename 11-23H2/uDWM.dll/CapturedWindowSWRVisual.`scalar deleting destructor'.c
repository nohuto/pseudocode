/*
 * XREFs of ??_GCapturedWindowSWRVisual@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CapturedWindowSWRVisual@@MEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CapturedWindowSWRVisual *__fastcall CapturedWindowSWRVisual::`scalar deleting destructor'(
        CapturedWindowSWRVisual *this,
        char a2)
{
  CapturedWindowSWRVisual::~CapturedWindowSWRVisual(this);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, CapturedWindowSWRVisual *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
      WPF::g_pProcessHeap,
      this);
  }
  return this;
}
