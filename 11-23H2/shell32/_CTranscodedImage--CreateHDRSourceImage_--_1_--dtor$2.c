/*
 * XREFs of _CTranscodedImage::CreateHDRSourceImage_::_1_::dtor$2 @ 0x18015256E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTranscodedImage::CreateHDRSourceImage_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 80));
}
