/*
 * XREFs of ?GetWindow@CAccessibleWrapperBase@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::GetWindow(CAccessibleWrapperBase *this, HWND *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), a2);
}
