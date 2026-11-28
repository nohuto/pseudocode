/*
 * XREFs of ??1?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ @ 0x180151C84
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$13 @ 0x180154025 (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$13.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?reset@?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ @ 0x180156CF4 (-reset@-$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::~lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>(
        __int64 *a1)
{
  __int64 result; // rax

  result = wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::reset();
  if ( *a1 )
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  return result;
}
