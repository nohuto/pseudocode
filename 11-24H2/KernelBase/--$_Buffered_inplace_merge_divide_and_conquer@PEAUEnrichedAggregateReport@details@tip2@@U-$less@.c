/*
 * XREFs of ??$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FADC
 * Callers:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FC00 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FD38 (--$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@st.c)
 * Callees:
 *     ??$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@0011@Z @ 0x18016F9EC (--$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U-$less.c)
 *     ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x1801719E4 (--$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ??$upper_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@0AEBU123@U?$less@X@0@@Z @ 0x180172098 (--$upper_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 */

__int64 __fastcall std::_Buffered_inplace_merge_divide_and_conquer<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        char a8)
{
  __int64 v12; // rdi
  void *v13; // rbx
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v16; // rax
  int v18; // [rsp+38h] [rbp-40h]
  void *v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]
  unsigned __int64 v21; // [rsp+50h] [rbp-28h]
  unsigned __int64 v22; // [rsp+58h] [rbp-20h]

  if ( a4 > a5 )
  {
    v15 = &a2[36 * (a5 >> 1)];
    v16 = std::upper_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
            a1,
            a2,
            v15);
    v22 = a5 >> 1;
    v21 = 0x8E38E38E38E38E39uLL * ((v16 - a1) >> 2);
    v20 = (__int64)v15;
    v19 = (void *)v16;
  }
  else
  {
    v12 = a4 >> 1;
    v13 = (void *)(a1 + 36 * (a4 >> 1));
    v14 = std::lower_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
            a2,
            a3,
            v13);
    v22 = 0x8E38E38E38E38E39uLL * ((v14 - (__int64)a2) >> 2);
    v21 = v12;
    v20 = v14;
    v19 = v13;
  }
  LOBYTE(v18) = a8;
  return std::_Buffered_inplace_merge_divide_and_conquer2<tip2::details::EnrichedAggregateReport *,std::less<void>>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           v18,
           v19,
           v20,
           v21,
           v22);
}
