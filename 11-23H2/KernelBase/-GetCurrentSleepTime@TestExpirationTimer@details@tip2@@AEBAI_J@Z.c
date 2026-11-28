/*
 * XREFs of ?GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z @ 0x1800D7A20
 * Callers:
 *     TestReport @ 0x180078B70 (TestReport.c)
 *     ?_lambda_invoker_cdecl_@_lambda_719c6fc4777a9aaaa6831932c9ad5532_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800BB880 (-_lambda_invoker_cdecl_@_lambda_719c6fc4777a9aaaa6831932c9ad5532_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::TestExpirationTimer::GetCurrentSleepTime(
        tip2::details::TestExpirationTimer *this,
        __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return *(unsigned int *)this;
  if ( a2 >= *((_QWORD *)this + 4) )
    v2 = a2 - *((_QWORD *)this + 4);
  v3 = *((_DWORD *)this + 1);
  v4 = *(unsigned int *)this + v2 / *((_QWORD *)this + 5);
  if ( v4 > v3 + (v3 >> 2) )
    return (unsigned int)v4 - v3;
  else
    return *(unsigned int *)this;
}
