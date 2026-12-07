/*
 * XREFs of ??$make@VWindowRegistration@@AEAPEAUHWND__@@AEAVCorrelationVector@@@winrt@@YA?A_PAEAPEAUHWND__@@AEAVCorrelationVector@@@Z
 * Callers:
 *     ?RegisterFlyoutWindow@ApplicationFlyoutView@@UEAA?AUIInspectable@Foundation@Windows@winrt@@PEAUHWND__@@AEBUhstring@5@@Z
 * Callees:
 *     ??0WindowRegistration@@QEAA@PEAUHWND__@@AEBVCorrelationVector@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<WindowRegistration,HWND__ * &,CorrelationVector &>(
        _QWORD *a1,
        HWND *a2,
        TraceLoggingCorrelationVector **a3)
{
  WindowRegistration *v7; // [rsp+40h] [rbp+8h]

  v7 = (WindowRegistration *)operator new(56LL);
  WindowRegistration::WindowRegistration(v7, *a2, a3);
  *(_QWORD *)v7 = &winrt::impl::heap_implements<WindowRegistration>::`vftable';
  *a1 = (char *)v7 + 16;
  return a1;
}
