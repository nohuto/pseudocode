/*
 * XREFs of ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C
 * Callers:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013F5B0 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180245C50 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D30B0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802F01D0 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802F9560 (-SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x1800889F8 (--0DeflateStream@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18013F7F0 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18013F8A4 (--1DeflateStream@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
        char **a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128i v13; // xmm0
  __int64 v14[2]; // [rsp+48h] [rbp-69h] BYREF
  __int128 Src; // [rsp+58h] [rbp-59h] BYREF
  __int64 v16[4]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v17[128]; // [rsp+88h] [rbp-29h] BYREF

  DeflateStream::DeflateStream((DeflateStream *)v17);
  gsl::details::extent_type<-1>::extent_type<-1>(v14, a4[1]);
  v10 = v14[0];
  if ( v14[0] == -1 )
  {
LABEL_10:
    _o_terminate(v9, v8);
    __debugbreak();
    JUMPOUT(0x18013F7EALL);
  }
  if ( !*a4 )
    goto LABEL_9;
  while ( 1 )
  {
    if ( v10 == -1 )
      goto LABEL_10;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v14,
      *a4,
      v10);
    DeflateStream::Deflate((Deflate *)v17, v14, 0);
    DeflateStream::Finish(v17, v16);
    a4 = (__int64 *)v16[0];
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &Src,
      v16[0],
      v16[1] - v16[0]);
    if ( (_QWORD)Src != -1LL )
      break;
    _o_terminate(v12, v11);
LABEL_9:
    if ( v10 )
      goto LABEL_10;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &Src,
    *((__int64 *)&Src + 1),
    Src);
  v13 = *a3;
  v14[0] = a3->m128i_i64[0];
  v14[1] = _mm_srli_si128(v13, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &Src, 0, a2, (char **)v14, 1u, Src, *((char **)&Src + 1));
  if ( a4 )
    std::_Deallocate<16,0>((char *)a4, v16[2] - (_QWORD)a4);
  DeflateStream::~DeflateStream((DeflateStream *)v17);
}
