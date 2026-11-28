/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180245E4C
 * Callers:
 *     __lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator()_::_1_::dtor$2 @ 0x1800BBF52 (__lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
