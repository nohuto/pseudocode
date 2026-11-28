/*
 * XREFs of ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3BC4
 * Callers:
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3360 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3930 (-ParseFromBinary@IFilterNode@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E4B80 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180144D60 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0AEAVScriptNodeType@@@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AEAVScriptNodeType@@@Z @ 0x180075D34 (--$-0AEAVScriptNodeType@@@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@ScriptNodeType@@SA?AV1@K@Z @ 0x1800E3E0C (-_from_integral@ScriptNodeType@@SA-AV1@K@Z.c)
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800E3E98 (ConvertToJsonUInt_unsigned_short_.c)
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x1800E4000 (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x1800E44A8 (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x1800E45B8 (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ??$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterReturn@Diagnostics@Microsoft@@@0@XZ @ 0x1800E4B04 (--$make_shared@VFilterReturn@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterReturn@Dia.c)
 *     ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@XZ @ 0x1800E4E84 (--$make_shared@VFilterTransition@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterTransi.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScriptFilterParser::ParseJson(_QWORD *a1, __int64 *a2, __int64 a3)
{
  unsigned int v4; // ebx
  std::_Ref_count_base *v5; // rcx
  __int64 *v6; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rax
  __m128i v13; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _DWORD *v17; // [rsp+70h] [rbp+20h]
  unsigned int v18; // [rsp+78h] [rbp+28h] BYREF
  void *v19; // [rsp+80h] [rbp+30h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v13.m128i_i64[0] = (__int64)L"ty";
  v13.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v14, a3, &v13);
  if ( !(_DWORD)v15 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14A,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52501LL,
      1);
  LOWORD(v18) = 0;
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_short_(*v14 + 4LL * (unsigned int)v15, &v18) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\ScriptFilterNodes.h",
      (const char *)0x87C52502LL,
      1);
  ScriptNodeType::_from_integral(&v18, (unsigned __int16)v18);
  v4 = v18;
  if ( v18 )
  {
    switch ( v18 )
    {
      case 0x15u:
        v8 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterVar,>(&v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v8);
        break;
      case 0x16u:
        v9 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterConst,>(&v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v9);
        break;
      case 0x17u:
        v11 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterTransition,>(&v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v11);
        break;
      default:
        if ( v18 <= 0x17 )
          goto LABEL_10;
        if ( v18 <= 0x1B )
        {
          v19 = operator new(0x130uLL);
          v12 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>(
                  (__int64)v19,
                  (int *)&v18);
          v13.m128i_i64[0] = v12 + 16;
          v13.m128i_i64[1] = v12;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            a1,
            v13.m128i_i64);
          goto LABEL_11;
        }
        if ( v18 != 28 )
        {
LABEL_10:
          v17 = operator new(0x40uLL);
          *(_OWORD *)v17 = 0LL;
          v17[2] = 1;
          v17[3] = 1;
          *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterAssign>::`vftable';
          *((_QWORD *)v17 + 3) = 0LL;
          *((_QWORD *)v17 + 4) = 0LL;
          *((_QWORD *)v17 + 5) = 0LL;
          *((_QWORD *)v17 + 6) = 0LL;
          *((_QWORD *)v17 + 2) = &Microsoft::Diagnostics::FilterOperator::`vftable';
          v17[14] = v4;
          v13.m128i_i64[0] = (__int64)(v17 + 4);
          v13.m128i_i64[1] = (__int64)v17;
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            a1,
            v13.m128i_i64);
LABEL_11:
          v5 = (std::_Ref_count_base *)v13.m128i_i64[1];
          goto LABEL_14;
        }
        v10 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterReturn,>(&v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a1,
          v10);
        break;
    }
  }
  else
  {
    v6 = (__int64 *)std::make_shared<Microsoft::Diagnostics::FilterAssign,>(&v14);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a1,
      v6);
  }
  v5 = v15;
LABEL_14:
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
