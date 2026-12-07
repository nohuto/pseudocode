/*
 * XREFs of ?GetPresentationOperations@WindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIPrivilegedPresentationOperations@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIPrivilegedPresentationOperations@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIPrivilegedPresentationOperations@@@Z
 */

_QWORD *__fastcall WindowEventDispatcher::GetPresentationOperations(__int64 a1, _QWORD *a2)
{
  wil::com_ptr_t<IPrivilegedPresentationOperations,wil::err_exception_policy>::com_ptr_t<IPrivilegedPresentationOperations,wil::err_exception_policy>(
    a2,
    *(_QWORD *)(a1 + 264));
  return a2;
}
