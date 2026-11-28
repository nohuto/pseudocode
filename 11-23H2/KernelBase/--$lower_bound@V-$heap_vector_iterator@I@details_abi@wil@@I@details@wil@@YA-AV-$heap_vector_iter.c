/*
 * XREFs of ??$lower_bound@V?$heap_vector_iterator@I@details_abi@wil@@I@details@wil@@YA?AV?$heap_vector_iterator@I@details_abi@1@V231@0AEBI@Z @ 0x180130A64
 * Callers:
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

_QWORD *__fastcall wil::details::lower_bound<wil::details_abi::heap_vector_iterator<unsigned int>,unsigned int>(
        _QWORD *a1,
        _DWORD *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned __int64 v4; // r8
  unsigned int v5; // r9d
  unsigned int *v6; // rax

  v4 = (a3 - (__int64)a2) >> 2;
  if ( v4 )
  {
    v5 = *a4;
    do
    {
      v6 = &a2[v4 >> 1];
      if ( *v6 >= v5 )
      {
        v4 >>= 1;
      }
      else
      {
        a2 = v6 + 1;
        v4 += -1LL - (v4 >> 1);
      }
    }
    while ( v4 );
  }
  *a1 = a2;
  return a1;
}
