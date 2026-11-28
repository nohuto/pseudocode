/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180156490
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs_IShellItemArray____::_1_::dtor$2 @ 0x180160D20 (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_Windows--Ap_ea_180160D20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
