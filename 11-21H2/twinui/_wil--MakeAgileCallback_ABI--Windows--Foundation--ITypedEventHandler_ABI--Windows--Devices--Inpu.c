/*
 * XREFs of _wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____PenSignalSourceAdapter___long_(__cdecl_PenSignalSourceAdapter::_)(ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs__)__::_1_::dtor$0 @ 0x1800DB947
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18011E4EC (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____PenSignalSourceAdapter___long____cdecl_PenSignalSourceAdapter::___ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(*(_lambda_28acb87489551a820b16ad4caa530280_ **)(a2 + 80));
  }
}
