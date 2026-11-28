/*
 * XREFs of ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800D1340
 * Callers:
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@tip2@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800D0184 (--$allocate_shared@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReportingInfo@de.c)
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800DC40C (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800D10C0 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@QEBD@Z @ 0x1800DDF58 (-assign@-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@.c)
 *     ?duplicate_tson_string@tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBD@Z @ 0x1800DE280 (-duplicate_tson_string@tson@@YAJAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 */

tip2::details::StoredTipReportingInfo *__fastcall tip2::details::StoredTipReportingInfo::StoredTipReportingInfo(
        tip2::details::StoredTipReportingInfo *this,
        const struct TipReportingInfo *a2,
        int a3,
        int a4)
{
  _QWORD *v4; // rsi
  char *v6; // rbx
  _QWORD *v7; // r15
  _QWORD *v9; // r14
  tip2::details::StoredTipReportingInfo *result; // rax

  v4 = (_QWORD *)((char *)this + 136);
  v6 = 0LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  v7 = (_QWORD *)((char *)this + 168);
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 30) = a3 + 1;
  *((_DWORD *)this + 31) = a4;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 15LL;
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>((_QWORD *)this + 21);
  v9 = (_QWORD *)((char *)this + 200);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>((_QWORD *)this + 25);
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>((_QWORD *)this + 29);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl) )
  {
    v4 = (_QWORD *)((char *)this + 128);
    tson::duplicate_tson_string((char *)this + 128, *((_QWORD *)a2 + 9));
LABEL_6:
    v4 = (_QWORD *)*v4;
    goto LABEL_7;
  }
  std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::assign(v4);
  if ( !*((_QWORD *)this + 19) )
  {
    v4 = 0LL;
    goto LABEL_7;
  }
  if ( v4[3] >= 0x10uLL )
    goto LABEL_6;
LABEL_7:
  *((_QWORD *)this + 9) = v4;
  if ( *((_QWORD *)this + 23) )
  {
    if ( v7[3] >= 0x10uLL )
      v7 = (_QWORD *)*v7;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 11) = v7;
  if ( *((_QWORD *)this + 27) )
  {
    if ( *((_QWORD *)this + 28) >= 0x10uLL )
      v9 = (_QWORD *)*v9;
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 6) = v9;
  if ( *((_QWORD *)this + 31) )
  {
    v6 = (char *)this + 232;
    if ( *((_QWORD *)this + 32) >= 0x10uLL )
      v6 = (char *)*((_QWORD *)this + 29);
  }
  result = this;
  *((_QWORD *)this + 1) = v6;
  return result;
}
