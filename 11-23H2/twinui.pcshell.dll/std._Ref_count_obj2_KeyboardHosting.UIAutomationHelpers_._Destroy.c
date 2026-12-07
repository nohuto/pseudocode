/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VUIAutomationHelpers@KeyboardHosting@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<KeyboardHosting::UIAutomationHelpers>::_Destroy(__int64 a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 16));
}
