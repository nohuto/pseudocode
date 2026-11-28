/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B1428
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolActivatedEventArgs_CMarshalInterfaceOnce_Windows::Foundation::IUriRuntimeClass__&__::_1_::dtor$2 @ 0x180273E83 (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolAc_ea_180273E83.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_588adaba7a55eb9c9a968324ad833266___::Run_::_1_::dtor$0 @ 0x1802740A4 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_588adaba7a55eb9c9a968324ad833266___--Run_-.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
