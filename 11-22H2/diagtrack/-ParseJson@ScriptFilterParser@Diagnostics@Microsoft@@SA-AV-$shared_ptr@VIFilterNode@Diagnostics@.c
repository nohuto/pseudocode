/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284
 * Callers:
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800229D0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022E30 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180023B60 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800F2030 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800225E4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x1800E5BA8 (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x1800FFC4C (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA-AV-$shared_pt.c)
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x180103AAC (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x1801065F4 (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x180106EA0 (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x180116EA4 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x18025E4B8 (--$make_shared@VFilterFunction@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA-AV-$shared_pt.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@AEAVScriptNodeType@@@Z @ 0x18025E630 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@AEAVScriptNodeType@@@std@@YA-AV-$shared_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 *v4; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __m128i v12; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v13; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v16; // [rsp+68h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  v12.m128i_i64[0] = (__int64)L"ty";
  v12.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v13, a3, &v12);
  if ( !(_DWORD)v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x178,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL,
      1);
  LOWORD(v16) = 0;
  if ( !ConvertToJsonUInt_unsigned_short_(*v13 + 4LL * (unsigned int)v14, &v16) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL,
      1);
  ScriptNodeType::_from_integral((__int64)&v16, (unsigned __int16)v16);
  if ( v16 <= 0x19 )
  {
    switch ( v16 )
    {
      case 0x19u:
LABEL_10:
        v4 = std::make_shared<Microsoft::Diagnostics::FilterFunction,ScriptNodeType &>(&v13, (int *)&v16);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v4);
        goto LABEL_11;
      case 0u:
        v8 = std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v13);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v8);
        goto LABEL_11;
      case 0x15u:
        v7 = std::make_shared<Microsoft::Diagnostics::FilterVar,>(&v13);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v7);
        goto LABEL_11;
      case 0x16u:
        v6 = std::make_shared<Microsoft::Diagnostics::FilterConst,>(&v13);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v6);
        goto LABEL_11;
    }
    if ( v16 != 23 )
    {
      if ( v16 == 24 )
        goto LABEL_10;
      goto LABEL_21;
    }
LABEL_22:
    v10 = std::make_shared<Microsoft::Diagnostics::FilterTransition,ScriptNodeType &>(&v13, (int *)&v16);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a1,
      v10);
    goto LABEL_11;
  }
  if ( v16 == 26 || v16 == 27 )
    goto LABEL_10;
  if ( v16 != 28 )
  {
    if ( v16 != 29 )
    {
LABEL_21:
      v9 = std::make_shared<Microsoft::Diagnostics::FilterOperator,ScriptNodeType &>(&v13, (int *)&v16);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        a1,
        v9);
      goto LABEL_11;
    }
    goto LABEL_22;
  }
  v11 = std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v13);
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1,
    v11);
LABEL_11:
  if ( v14 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14);
  return a1;
}
