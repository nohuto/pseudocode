/*
 * XREFs of ??1?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803E70BC
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____::_1_::dtor$6 @ 0x1803E4E8B (_wil--cloud_store--RunWithTelemetry__lambda_2cebb461b2205d835f707073c5894180____--_1_--dtor$6.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::InkAndPen::ShellHandwriting__::_1_::dtor$0 @ 0x1803E6BD0 (_wil--cloud_store--unmarshal_Windows--Data--Input--InkAndPen--ShellHandwriting__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>::~cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>(
        __int64 a1)
{
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(a1 + 16));
}
