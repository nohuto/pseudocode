/*
 * XREFs of ?GetFrameHwnd@UwpWindowWrapperBase@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HWND __fastcall UwpWindowWrapperBase::GetFrameHwnd(UwpWindowWrapperBase *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 232LL))(*((_QWORD *)this + 33));
  return (HWND)*((_QWORD *)this + 15);
}
