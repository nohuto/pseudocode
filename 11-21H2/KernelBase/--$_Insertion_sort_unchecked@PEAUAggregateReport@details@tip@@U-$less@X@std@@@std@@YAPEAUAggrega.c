/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0U?$less@X@0@@Z @ 0x180061C80
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x18006E9D0 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800C6063 (memmove_0.c)
 */

__int128 *__fastcall std::_Insertion_sort_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int128 *a2)
{
  __int128 *i; // rbx
  __int128 *j; // rdx
  __int64 v6; // r8
  __int64 v7; // xmm1_8
  __int64 v8; // xmm1_8
  const void *v9; // rdx
  __int64 v10; // r8
  __int64 v12; // xmm1_8
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  if ( (__int128 *)a1 != a2 )
  {
    for ( i = (__int128 *)(a1 + 24); i != a2; i = (__int128 *)((char *)i + 24) )
    {
      v8 = *((_QWORD *)i + 2);
      v13 = *i;
      v14 = v8;
      if ( (unsigned __int8)tip::details::operator<(&v13, a1) )
      {
        memmove_0((char *)i - (v10 - a1) + 24, v9, v10 - a1);
        v12 = v14;
        *(_OWORD *)a1 = v13;
        *(_QWORD *)(a1 + 16) = v12;
      }
      else
      {
        for ( j = i;
              (unsigned __int8)tip::details::operator<(&v13, (char *)j - 24);
              *(_QWORD *)(v6 + 16) = *((_QWORD *)j + 2) )
        {
          *(_OWORD *)v6 = *j;
        }
        v7 = v14;
        *(_OWORD *)v6 = v13;
        *(_QWORD *)(v6 + 16) = v7;
      }
    }
  }
  return a2;
}
