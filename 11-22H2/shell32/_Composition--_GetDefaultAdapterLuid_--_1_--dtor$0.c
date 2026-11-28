/*
 * XREFs of _Composition::_GetDefaultAdapterLuid_::_1_::dtor$0 @ 0x18016133E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Composition::_GetDefaultAdapterLuid_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 32));
}
