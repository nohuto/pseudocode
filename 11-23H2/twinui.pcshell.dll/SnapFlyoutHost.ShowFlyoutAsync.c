/*
 * XREFs of ?ShowFlyoutAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@PEAUHWND__@@W4ShowFlags@1@@Z
 * Callers:
 *     ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowFlyoutAsync$_InitCoro$2
 */

_BYTE *__fastcall SnapFlyoutHost::ShowFlyoutAsync(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  void *v7; // rax
  int v9; // [rsp+C8h] [rbp+10h] BYREF
  int v10; // [rsp+D8h] [rbp+20h] BYREF

  v10 = a4;
  v7 = operator new(98LL);
  v9 = 0;
  SnapFlyoutHost::ShowFlyoutAsync__InitCoro_2(&v9, (__int64)v7, a2, a3, &v10, a1);
  return a2;
}
