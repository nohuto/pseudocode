/*
 * XREFs of ?Hide@ApplicationFlyoutView@@UEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ApplicationFlyoutView::Hide$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall ApplicationFlyoutView::Hide(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3)
{
  void *v6; // rax
  int v8; // [rsp+128h] [rbp+10h] BYREF

  v6 = operator new(209LL);
  v8 = 0;
  ApplicationFlyoutView::Hide__InitCoro_2(&v8, (__int64)v6 + 96, a2, a3, a1);
  return a2;
}
