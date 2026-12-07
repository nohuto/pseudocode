/*
 * XREFs of ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveApp::OnViewReadinessChanged(
        CImmersiveApp *this,
        struct ITaskWindow *a2,
        unsigned __int8 a3)
{
  HWND v5; // rax

  v5 = (HWND)(*(__int64 (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)a2 + 32LL))(a2);
  CImmersiveApp::CImmersiveWindowCollection::OnViewReadinessChanged((CImmersiveApp *)((char *)this + 176), v5, a3);
  return 0LL;
}
