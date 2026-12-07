/*
 * XREFs of _lambda_de295fbb3a8b8f22692faabe0885dace_::_lambda_de295fbb3a8b8f22692faabe0885dace_
 * Callers:
 *     ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall lambda_de295fbb3a8b8f22692faabe0885dace_::_lambda_de295fbb3a8b8f22692faabe0885dace_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  *a1 = *a2;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 1, a3);
  return a1;
}
