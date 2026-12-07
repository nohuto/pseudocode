/*
 * XREFs of ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_InitCoro$2
 */

_BYTE *__fastcall SnapFlyoutHost::ShowSnapBarOnMonitorAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  void *v5; // rax
  int v7; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v8; // [rsp+C0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(98LL);
  v7 = 0;
  SnapFlyoutHost::ShowSnapBarOnMonitorAsync__InitCoro_2(&v7, (unsigned __int64)v5, a2, &v8, a1);
  return a2;
}
