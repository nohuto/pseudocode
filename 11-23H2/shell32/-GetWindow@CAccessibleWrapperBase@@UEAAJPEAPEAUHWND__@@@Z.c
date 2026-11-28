/*
 * XREFs of ?GetWindow@CAccessibleWrapperBase@@UEAAJPEAPEAUHWND__@@@Z @ 0x180640980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::GetWindow(CAccessibleWrapperBase *this, HWND *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), a2);
}
