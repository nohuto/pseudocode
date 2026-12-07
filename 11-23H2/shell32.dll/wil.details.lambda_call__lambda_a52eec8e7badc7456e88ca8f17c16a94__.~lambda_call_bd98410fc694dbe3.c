/*
 * XREFs of ??1?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$13
 * Callees:
 *     ?reset@?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

void __fastcall wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::~lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>(
        __int64 *a1)
{
  wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::reset(a1);
  if ( *a1 )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  }
}
