/*
 * XREFs of ??1_parameters_@?4??cancel_asynchronously@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@CA?AUfire_and_forget@4@UIAsyncAction@Foundation@Windows@4@@Z@QEAA@XZ
 * Callers:
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncAction_::cancel_asynchronously$_InitCoro$2_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall `winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::cancel_asynchronously'::`5'::_parameters_::~_parameters_(
        __int64 *a1)
{
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
}
