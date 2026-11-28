/*
 * XREFs of _Composition::GetCurrentMonitors_::_1_::dtor$2 @ 0x1801600A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Composition::GetCurrentMonitors_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 144));
}
