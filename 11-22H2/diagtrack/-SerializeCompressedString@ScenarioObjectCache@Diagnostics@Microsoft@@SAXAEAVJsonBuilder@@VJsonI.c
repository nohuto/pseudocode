/*
 * XREFs of ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180059320
 * Callers:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180059250 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025AF30 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180310960 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032CB70 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180335CB0 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180033F70 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180035A94 (--0DeflateStream@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1800586A0 (--1DeflateStream@@QEAA@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180059484 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
        int a1,
        int a2,
        __m128i *a3,
        __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __m128i v14; // xmm0
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // r9d
  __int64 v18[2]; // [rsp+40h] [rbp-79h] BYREF
  int v19[2]; // [rsp+50h] [rbp-69h] BYREF
  void *Src; // [rsp+58h] [rbp-61h]
  __int64 v21[4]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v22[128]; // [rsp+80h] [rbp-39h] BYREF

  DeflateStream::DeflateStream((DeflateStream *)v22);
  gsl::details::extent_type<-1>::extent_type<-1>(v18, a4[1]);
  if ( v18[0] == -1 || !*a4 && v18[0] )
  {
    _o_terminate(v9, v8);
    JUMPOUT(0x18005947CLL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v18,
    *a4,
    v18[0]);
  DeflateStream::Deflate((Deflate *)v22, v18, 0);
  DeflateStream::Finish(v22, v21);
  v10 = (char *)v21[0];
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v19,
    v21[0],
    v21[1] - v21[0]);
  v13 = *(_QWORD *)v19;
  if ( *(_QWORD *)v19 == -1LL )
  {
    _o_terminate(v12, v11);
    __debugbreak();
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v19,
    (__int64)Src,
    v13);
  v14 = *a3;
  v18[0] = a3->m128i_i64[0];
  v18[1] = _mm_srli_si128(v14, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, (int)v19, 0, a2, (__int64)v18, 1, v19[0], Src);
  if ( v10 )
    std::_Deallocate<16,0>(v10, v21[2] - (_QWORD)v10);
  DeflateStream::~DeflateStream((DeflateStream *)v22, v15, v16, v17);
}
