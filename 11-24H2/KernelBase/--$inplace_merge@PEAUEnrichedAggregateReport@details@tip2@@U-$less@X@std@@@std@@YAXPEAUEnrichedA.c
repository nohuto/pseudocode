/*
 * XREFs of ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x180171788
 * Callers:
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x180173C6C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E69C (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??$?0_J@?$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@_J@Z @ 0x18015CBE4 (--$-0_J@-$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@_J@Z.c)
 *     ??$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016FD38 (--$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@st.c)
 *     ??$_Rotate_one_left@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x1801713E8 (--$_Rotate_one_left@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateRepo.c)
 *     ??$_Rotate_one_right@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x18017144C (--$_Rotate_one_right@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateRep.c)
 *     ??1?$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@XZ @ 0x180172408 (--1-$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@XZ.c)
 *     __chkstk_1 @ 0x180199DA3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall std::inplace_merge<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r15
  unsigned int v10; // eax
  signed __int64 v11; // r14
  __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  void *v14[512]; // [rsp+40h] [rbp-1048h] BYREF

  if ( a2 == a3 )
    return;
  v6 = a1;
  if ( a1 == a2 )
    return;
  while ( 1 )
  {
    v7 = *(_DWORD *)(v6 + 24);
    if ( *(_DWORD *)(a2 + 24) != v7 )
      break;
    if ( tip2::operator<(a2, v6) )
      goto LABEL_5;
LABEL_11:
    v6 += 36LL;
    if ( v6 == a2 )
      return;
  }
  if ( *(_DWORD *)(a2 + 24) >= v7 )
    goto LABEL_11;
LABEL_5:
  v8 = a2 - 36;
  do
  {
    while ( 1 )
    {
      v9 = a3;
      a3 -= 36LL;
      if ( a2 == a3 )
      {
        std::_Rotate_one_right<tip2::details::EnrichedAggregateReport *>((char *)v6, (__int128 *)a2, v9);
        return;
      }
      v10 = *(_DWORD *)(v8 + 24);
      if ( *(_DWORD *)(a3 + 24) != v10 )
        break;
      if ( tip2::operator<(a3, v8) )
        goto LABEL_14;
    }
  }
  while ( *(_DWORD *)(a3 + 24) >= v10 );
LABEL_14:
  v11 = 0x8E38E38E38E38E39uLL * ((a2 - v6) >> 2);
  if ( v11 == 1 )
  {
    std::_Rotate_one_left<tip2::details::EnrichedAggregateReport *>((_OWORD *)v6, (const void *)a2, v9);
  }
  else
  {
    v12 = 0x8E38E38E38E38E39uLL * ((v9 - a2) >> 2);
    v13 = v12;
    if ( v12 >= v11 )
      v13 = 0x8E38E38E38E38E39uLL * ((a2 - v6) >> 2);
    std::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>(
      v14,
      v13);
    std::_Buffered_inplace_merge_unchecked_impl<tip2::details::EnrichedAggregateReport *,std::less<void>>(
      (void *)v6,
      (char *)a2,
      v9,
      0x8E38E38E38E38E39uLL * ((a2 - v6) >> 2),
      v12,
      v14[0],
      (__int64)v14[1],
      a4);
    std::_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>::~_Optimistic_temporary_buffer<tip2::details::EnrichedAggregateReport>(v14);
  }
}
