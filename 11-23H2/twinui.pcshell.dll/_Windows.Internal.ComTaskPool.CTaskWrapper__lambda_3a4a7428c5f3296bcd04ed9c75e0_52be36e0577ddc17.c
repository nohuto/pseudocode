/*
 * XREFs of _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a4a7428c5f3296bcd04ed9c75e0e556___::Run_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a4a7428c5f3296bcd04ed9c75e0e556___::Run_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 48));
}
