/*
 * XREFs of ??1?$CAutoPtr@I@ATL@@QEAA@XZ
 * Callers:
 *     _CProcess::GetActiveStreamCountStatsForEndpoint_::_1_::dtor$2
 *     _CProcess::GetActiveStreamCountStatsForEndpoint_::_1_::dtor$5
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CAutoPtr<unsigned int>::~CAutoPtr<unsigned int>(void **a1)
{
  operator delete(*a1, (const struct std::nothrow_t *)4);
  *a1 = 0LL;
}
