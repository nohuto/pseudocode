/*
 * XREFs of ??1?$CAutoPtr@I@ATL@@QEAA@XZ
 * Callers:
 *     _CProcess::GetActiveStreamCountStatsForEndpoint_::_1_::dtor$1
 *     _CProcess::UpdateStreamCountAndProcessCategory_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall ATL::CAutoPtr<unsigned int>::~CAutoPtr<unsigned int>(void **a1)
{
  operator delete(*a1);
  *a1 = 0LL;
}
