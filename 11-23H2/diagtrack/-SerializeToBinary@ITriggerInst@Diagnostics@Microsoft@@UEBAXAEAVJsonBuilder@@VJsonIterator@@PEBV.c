/*
 * XREFs of ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180284D40
 * Callers:
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027BB20 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B07D0 (-SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1180 (-SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@P.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180188210 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180188264 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018B2B0 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18027B2CC (--$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJs.c)
 *     ??$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18027CD74 (--$SerializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028416C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __m128i *a3,
        __int64 a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  char *v10; // rax
  __m128i v11; // xmm6
  char *v12; // rax
  bool v13; // zf
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 *v20; // r8
  char v22; // [rsp+28h] [rbp-E0h]
  char v23; // [rsp+28h] [rbp-E0h]
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h]
  __int64 v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30[2]; // [rsp+98h] [rbp-70h] BYREF
  char *v31[2]; // [rsp+A8h] [rbp-60h] BYREF
  char *v32[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v33[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v34[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v35; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v36; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v37; // [rsp+108h] [rbp+0h] BYREF
  __int128 v38; // [rsp+118h] [rbp+10h] BYREF
  __int128 v39; // [rsp+128h] [rbp+20h] BYREF
  __int128 v40; // [rsp+138h] [rbp+30h] BYREF
  char *Src; // [rsp+178h] [rbp+70h] BYREF

  Src_8 = *a3;
  Microsoft::Diagnostics::IAsimovEvent::SerializeToBinary(a1, a2, (__int64)&Src_8);
  v25 = (__int64)L"bsv";
  v26 = 3LL;
  JsonBuilder::AddValue(
    a2,
    &v28,
    0,
    (__int64)a3,
    (char *)&v25,
    0xF6u,
    2u,
    Microsoft::Diagnostics::ITriggerInst::k_binarySchemaVersion);
  v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  v9 = *v8;
  Src_8 = *a3;
  (*(void (__fastcall **)(__int64 *, unsigned __int64 *, __m128i *, __int64))(v9 + 48))(v8, a2, &Src_8, a4);
  Src = *(char **)(a1 + 264);
  v25 = (__int64)L"time";
  v26 = 4LL;
  JsonBuilder::AddValue(a2, &v28, 0, (__int64)a3, (char *)&v25, 0xF6u, 8u, (char *)&Src);
  v25 = (__int64)L"trgi";
  v26 = 4LL;
  JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (char *)&v25, 0xFFu, 0, 0LL);
  v10 = (char *)(a1 + 704);
  if ( *(_QWORD *)(a1 + 728) >= 8uLL )
    v10 = *(char **)v10;
  v22 = *(_QWORD *)(a1 + 720) != 0LL;
  v11 = *(__m128i *)v29;
  Src = v10;
  *(_OWORD *)v27 = *(_OWORD *)v29;
  Src_8 = *(__m128i *)&off_180381360;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v27,
    &Src_8,
    &Src,
    v22);
  v12 = (char *)(a1 + 736);
  if ( *(_QWORD *)(a1 + 760) >= 8uLL )
    v12 = *(char **)v12;
  v23 = *(_QWORD *)(a1 + 752) != 0LL;
  Src = v12;
  *(__m128i *)v27 = v11;
  Src_8 = *(__m128i *)&off_180381320;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v27,
    &Src_8,
    &Src,
    v23);
  *(__m128i *)v27 = v11;
  v13 = *(_QWORD *)(a1 + 768) == 0LL;
  Src_8 = *(__m128i *)&off_180381330;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v27,
    &Src_8,
    (char *)(a1 + 768),
    !v13);
  if ( *(_QWORD *)(a1 + 776) )
  {
    v25 = (__int64)L"ctpc";
    v26 = 4LL;
    Src_8 = v11;
    JsonBuilder::AddValue(a2, &v28, 0, (__int64)&Src_8, (char *)&v25, 0xF7u, 8u, (char *)(a1 + 776));
  }
  if ( *(_QWORD *)(a1 + 784) != *(_QWORD *)(a1 + 792) )
  {
    *(__m128i *)v27 = v11;
    Src_8 = *(__m128i *)&off_180381310;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>(
      a2,
      (__int64)v27,
      Src_8.m128i_i64,
      (char **)(a1 + 784));
  }
  if ( *(_QWORD *)(a1 + 808) != *(_QWORD *)(a1 + 816) )
  {
    *(__m128i *)v27 = v11;
    Src_8 = *(__m128i *)&off_1803812E0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<_GUID>(
      a2,
      (__int64)v27,
      Src_8.m128i_i64,
      (char **)(a1 + 808));
  }
  if ( *(_QWORD *)(a1 + 896) != *(_QWORD *)(a1 + 904) )
  {
    v25 = (__int64)L"dpfs";
    v26 = 4LL;
    JsonBuilder::AddValue(a2, &v28, 0, (__int64)v29, (char *)&v25, 0xFEu, 0, 0LL);
    v14 = *(_QWORD *)(a1 + 904);
    v15 = *(_QWORD *)(a1 + 896);
    if ( v15 != v14 )
    {
      v29[1] = 0LL;
      v29[0] = (__int64)&LocaleName;
      v30[1] = 3LL;
      v33[1] = 3LL;
      v27[1] = 6LL;
      Src_8.m128i_i64[1] = 6LL;
      v32[1] = (char *)1;
      v34[1] = 4LL;
      do
      {
        JsonBuilder::AddValue(a2, &v25, 0, (__int64)&v28, (char *)v29, 0xFFu, 0, 0LL);
        LOBYTE(Src) = *(_BYTE *)v15;
        v30[0] = (__int64)L"alg";
        JsonBuilder::AddValue(a2, &v35, 0, (__int64)&v25, (char *)v30, 0xF6u, 1u, (char *)&Src);
        v16 = *(unsigned int *)(v15 + 16);
        v17 = **(_QWORD **)(v15 + 8);
        v31[0] = (char *)(v17 + 4 * (v16 + 3));
        v31[1] = (char *)(*(_DWORD *)(v17 + 4 * v16 + 4) & 0xFFFFFF);
        v32[0] = (char *)L"n";
        JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
          &v36,
          (int **)a2,
          v18,
          (__int64)&v25,
          v32,
          v31);
        v33[0] = (__int64)L"eps";
        JsonBuilder::AddValue(a2, &v37, 0, (__int64)&v25, (char *)v33, 0xF8u, 8u, (char *)(v15 + 24));
        v34[0] = (__int64)L"pepr";
        JsonBuilder::AddValue(a2, &v38, 0, (__int64)&v25, (char *)v34, 0xF8u, 8u, (char *)(v15 + 32));
        LOBYTE(Src) = *(_BYTE *)(v15 + 40);
        v27[0] = (__int64)L"histty";
        JsonBuilder::AddValue(a2, &v39, 0, (__int64)&v25, (char *)v27, 0xF6u, 1u, (char *)&Src);
        Src_8.m128i_i64[0] = (__int64)L"maxval";
        JsonBuilder::AddValue(a2, &v40, 0, (__int64)&v25, Src_8.m128i_i8, 0xF6u, 8u, (char *)(v15 + 48));
        v15 += 56LL;
      }
      while ( v15 != v14 );
    }
  }
  v19 = *(_QWORD *)(a1 + 880) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v19 )
    v19 = *(_QWORD *)(a1 + 888) - *(_QWORD *)GUID_NULL.Data4;
  Src_8 = v11;
  v28 = *(__m128i *)&off_1803812F0;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<_GUID>(
    a2,
    (__int64)&Src_8,
    &v28,
    (char *)(a1 + 880),
    v19 != 0);
  if ( *(char *)(a1 + 697) < 0 || (*(_BYTE *)(a1 + 698) & 1) != 0 )
  {
    v20 = *(__int64 **)(a1 + 832);
    v28 = v11;
    Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(a2, (__int64)&v28, v20);
  }
  Src_8 = v11;
  v13 = *(_QWORD *)(a1 + 920) == 0LL;
  v28 = *(__m128i *)&off_180381260;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
           a2,
           (__int64)&Src_8,
           &v28,
           (char *)(a1 + 920),
           !v13);
}
