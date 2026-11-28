/*
 * XREFs of ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1802815C0
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180167D28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180255834 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x18027DD38 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vecto.c)
 *     ?_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180286DCC (-_from_integral@FieldAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x180286F2C (-clear@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$alloca.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v4; // r13
  char v5; // bl
  _BYTE *v6; // r14
  _BYTE *v7; // rdi
  __int64 v8; // r12
  unsigned int Index; // esi
  __int64 v10; // rcx
  __int64 *v11; // rsi
  unsigned int i; // r15d
  JsonValue *v13; // rsi
  __int64 v14; // rdx
  __int128 v15; // xmm6
  __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  size_t v18; // rsi
  char *v19; // rax
  __int64 v20; // r8
  _BYTE *v21; // rcx
  _BYTE *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25[2]; // [rsp+28h] [rbp-B9h] BYREF
  _BYTE *v26; // [rsp+30h] [rbp-B1h]
  __int64 v27; // [rsp+38h] [rbp-A9h]
  JsonBuilder *v28; // [rsp+40h] [rbp-A1h] BYREF
  unsigned int v29[2]; // [rsp+48h] [rbp-99h]
  __m128i v30; // [rsp+50h] [rbp-91h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-79h]
  __int128 v33; // [rsp+78h] [rbp-69h] BYREF
  _BYTE *v34; // [rsp+88h] [rbp-59h]
  __int64 v35; // [rsp+90h] [rbp-51h]
  __int128 v36; // [rsp+98h] [rbp-49h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-39h]
  char v38[8]; // [rsp+B8h] [rbp-29h] BYREF
  int v39; // [rsp+C0h] [rbp-21h]
  char v40[8]; // [rsp+C8h] [rbp-19h] BYREF
  int v41; // [rsp+D0h] [rbp-11h]
  char v42[8]; // [rsp+D8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]
  char v44; // [rsp+148h] [rbp+67h] BYREF
  char v45; // [rsp+150h] [rbp+6Fh] BYREF
  __int64 *v46; // [rsp+158h] [rbp+77h]
  JsonValue *v47; // [rsp+160h] [rbp+7Fh]

  v46 = a3;
  v30.m128i_i64[0] = (__int64)L"agvs";
  v30.m128i_i64[1] = 4LL;
  JsonBuilder::find<>(a1, (__int64)&v31, a2, &v30);
  if ( !v32 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::clear(a3);
    return;
  }
  v4 = v31;
  if ( *(_BYTE *)(*v31 + 4LL * v32 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2B,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52502LL,
      v25[0]);
  v5 = 0;
  v6 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v7 = 0LL;
  v26 = 0LL;
  v8 = 0LL;
  v27 = 0LL;
  JsonBuilder::cbegin(v31, (__int64)&v28, (__int64)&v31);
  Index = v29[0];
LABEL_5:
  JsonBuilder::cend(v4, (__int64)v38, (__int64)&v31);
  if ( Index != v39 )
  {
    v10 = Index;
    v11 = (__int64 *)v28;
    if ( *(_BYTE *)(*(_QWORD *)v28 + 4 * v10 + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA33,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x87C52502LL,
        v25[0]);
    JsonBuilder::cbegin((__int64 *)v28, (__int64)&v30, (__int64)&v28);
    JsonBuilder::cend(v11, (__int64)v40, (__int64)&v28);
    for ( i = v30.m128i_u32[2]; ; v30.m128i_i32[2] = i )
    {
      if ( i == v41 )
      {
        if ( !v5 || v7 == v6 )
        {
          v24 = wil::verify_hresult<long>(0x87C52500);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA4B,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
            (const char *)v24,
            v25[0]);
        }
        LOBYTE(v33) = v5;
        v20 = v8;
        v8 = 0LL;
        v27 = 0LL;
        v21 = v7;
        v7 = 0LL;
        v26 = 0LL;
        v22 = v6;
        v6 = 0LL;
        *(_QWORD *)v25 = 0LL;
        *((_QWORD *)&v33 + 1) = v22;
        v34 = v21;
        v35 = v20;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
          v46,
          (__int64)v42,
          (__int64)&v33);
        std::vector<unsigned char>::_Tidy((__int64)&v33 + 8);
        Index = JsonBuilder::NextIndex(v28, v29[0]);
        v29[0] = Index;
        goto LABEL_5;
      }
      v13 = (JsonValue *)(*(_QWORD *)v30.m128i_i64[0] + 4LL * i);
      v47 = v13;
      v14 = *((_DWORD *)v13 + 1) & 0xFFFFFF;
      *(_QWORD *)&v37 = (char *)v13 + 12;
      *((_QWORD *)&v37 + 1) = v14;
      v36 = *(_OWORD *)&off_1803811E0;
      v15 = v37;
      v33 = v37;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v33, (__int64 *)&v36) )
        break;
      if ( !ConvertToJsonUInt_unsigned_char_((__int64)v13, &v44) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA3B,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x87C52502LL,
          v25[0]);
      LOBYTE(v16) = v44;
      v5 = *(_BYTE *)Microsoft::Diagnostics::FieldAggregationMode::_from_integral(&v45, v16);
LABEL_21:
      i = JsonBuilder::NextIndex((JsonBuilder *)v30.m128i_i64[0], i);
    }
    v33 = *(_OWORD *)&off_1803810C0;
    v36 = v15;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, (__int64 *)&v33) )
    {
      v23 = wil::verify_hresult<long>(0x87C52500);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA45,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)v23,
        v25[0]);
    }
    v17 = *((unsigned int *)v13 + 2);
    if ( v17 < v7 - v6 )
    {
      v7 = &v6[v17];
LABEL_19:
      v26 = v7;
      goto LABEL_20;
    }
    if ( v17 > v7 - v6 )
    {
      if ( v17 <= v8 - (__int64)v6 )
      {
        v18 = v17 - (v7 - v6);
        memset_0(v7, 0, v18);
        v7 += v18;
        goto LABEL_19;
      }
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>((const void **)v25, v17);
      v8 = v27;
      v7 = v26;
      v6 = *(_BYTE **)v25;
    }
LABEL_20:
    v19 = JsonValue::Data(v47, 0LL);
    memcpy_0(v6, v19, v7 - v6);
    goto LABEL_21;
  }
  std::vector<unsigned char>::_Tidy((__int64)v25);
}
