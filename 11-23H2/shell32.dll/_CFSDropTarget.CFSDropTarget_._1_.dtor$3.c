/*
 * XREFs of _CFSDropTarget::CFSDropTarget_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CFSDropTarget::CFSDropTarget_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)(*(_QWORD *)(a2 + 48) + 192LL));
}
