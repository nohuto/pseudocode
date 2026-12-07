/*
 * XREFs of _DirectLaunch::details::GetDirectLaunchService_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 */

__int64 __fastcall DirectLaunch::details::GetDirectLaunchService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(a2 + 64));
}
