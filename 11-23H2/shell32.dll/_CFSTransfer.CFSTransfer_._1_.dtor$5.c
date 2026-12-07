/*
 * XREFs of _CFSTransfer::CFSTransfer_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CFSTransfer::CFSTransfer_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(*(_QWORD *)(a2 + 32) + 160LL));
}
