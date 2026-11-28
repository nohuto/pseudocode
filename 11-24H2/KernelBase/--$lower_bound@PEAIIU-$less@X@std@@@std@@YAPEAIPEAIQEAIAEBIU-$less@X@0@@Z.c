/*
 * XREFs of ??$lower_bound@PEAIIU?$less@X@std@@@std@@YAPEAIPEAIQEAIAEBIU?$less@X@0@@Z @ 0x1800FC954
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D150 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::lower_bound<unsigned int *,unsigned int,std::less<void>>(
        _DWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  _DWORD *v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned int *v6; // rax

  v3 = a1;
  v4 = (a2 - (__int64)a1) >> 2;
  if ( v4 > 0 )
  {
    v5 = *a3;
    do
    {
      v6 = &v3[(unsigned __int64)v4 >> 1];
      if ( *v6 < v5 )
      {
        v3 = v6 + 1;
        v4 += -1LL - ((unsigned __int64)v4 >> 1);
      }
      else
      {
        v4 = (unsigned __int64)v4 >> 1;
      }
    }
    while ( v4 > 0 );
  }
  return v3;
}
