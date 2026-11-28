/*
 * XREFs of _GetHDRMaxLuminance_::_1_::dtor$1 @ 0x180161E2D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHDRMaxLuminance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 48));
}
