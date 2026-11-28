/*
 * XREFs of ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18029F930
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A1990 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A2A28 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18002652C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?test@?$bitset@$09@std@@QEBA_N_K@Z @ 0x1800DD228 (-test@-$bitset@$09@std@@QEBA_N_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012ED74 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012ED74.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180250AC4 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180255834 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@1@@Z @ 0x18027DD38 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vecto.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@_KAEBV?$allocator@E@1@@Z @ 0x18027DF30 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@_KAEBV-$allocator@E@1@@Z.c)
 *     ?GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@_K@Z @ 0x18027FD2C (-GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@_K@Z.c)
 *     ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x180298164 (--$-0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV-$vector@EV-$allocator@E@std@.c)
 *     ?DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18029F228 (-DoFieldAggregationRangeCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 *v2; // r8
  __int64 v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  const WCHAR *v8; // rax
  _QWORD *v9; // r14
  char *v10; // rax
  size_t v11; // r8
  char v12; // bl
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r8
  __int128 v19; // rax
  char v20; // al
  int v21; // [rsp+20h] [rbp-E0h]
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h]
  char v24[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  void *v27[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  __m128i v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  __m128i v31; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v33[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v34[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v35[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v36[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v37[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v38[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v39[64]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]
  const WCHAR *v41; // [rsp+170h] [rbp+70h] BYREF
  int v42; // [rsp+178h] [rbp+78h] BYREF
  __int64 *i; // [rsp+180h] [rbp+80h] BYREF

  v2 = **(__int64 ***)(*((_QWORD *)a1 + 104) + 64LL);
  for ( i = v2; !*((_BYTE *)v2 + 25); v2 = i )
  {
    v3 = (__int64)(v2 + 5);
    v4 = v2 + 22;
    if ( v2[23] )
      break;
    Microsoft::Diagnostics::ITriggerInst::GetMetricMeasurementIterator((__int64)a1, &v29, v2[4]);
    v5 = v29.m128i_u32[2];
    if ( !v29.m128i_i32[2] )
    {
      if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
      {
        v8 = (const WCHAR *)(v3 + 8);
        if ( *(_QWORD *)(v3 + 32) >= 8uLL )
          v8 = *(const WCHAR **)v8;
        v41 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (__int64)&dword_18044C298,
          byte_1803F5EA4,
          v6,
          v7,
          &v41);
      }
      v22 = 0LL;
      v23 = 0LL;
      v29 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v3 + 8), &v30);
      Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v29.m128i_i64, (__int64)&v22);
      v29 = *Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
               (__int64)a1,
               &v31,
               (const struct Microsoft::Diagnostics::PropertySelector *)&v22);
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)&v22);
      v5 = v29.m128i_u32[2];
    }
    v42 = *(_DWORD *)v3;
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
    if ( !std::bitset<10>::test((__int64)&v42, 9uLL) )
    {
      if ( !(_DWORD)v5 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x258,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL,
          v21);
      v9 = (_QWORD *)v29.m128i_i64[0];
      if ( *(_DWORD *)(*(_QWORD *)v29.m128i_i64[0] + 4 * v5 + 8) )
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (const void **)v27,
          *(unsigned int *)(*(_QWORD *)v29.m128i_i64[0] + 4 * v5 + 8));
      v10 = JsonValue::Data((JsonValue *)(*v9 + 4 * v5), 0LL);
      memcpy_0(v27[0], v10, v11);
    }
    v12 = 0;
    if ( std::bitset<10>::test((__int64)&v42, 7uLL) )
    {
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationRangeCount(v3, (__int64)&v29, (__int64 *)(v3 + 56));
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 1uLL) )
    {
      LOBYTE(v41) = 1;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v32,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 2uLL) )
    {
      LOBYTE(v41) = 2;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v33,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 3uLL) )
    {
      LOBYTE(v41) = 3;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v34,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 4uLL) )
    {
      LOBYTE(v41) = 4;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v35,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 5uLL) )
    {
      LOBYTE(v41) = 5;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v36,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 6uLL) )
    {
      LOBYTE(v41) = 6;
      std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        (__int64)v24,
        &v41,
        (__int64)v27);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v37,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
    }
    if ( std::bitset<10>::test((__int64)&v42, 8uLL) )
    {
      std::vector<unsigned char>::vector<unsigned char>((void **)&v22, 4uLL, v13);
      *(_DWORD *)v22 = 1;
      v24[0] = 8;
      v14 = v23;
      v23 = 0LL;
      v15 = *((_QWORD *)&v22 + 1);
      v16 = v22;
      v22 = 0uLL;
      *(_QWORD *)&v25 = v16;
      *((_QWORD *)&v25 + 1) = v15;
      v26 = v14;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v38,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      v12 = 1;
      std::vector<unsigned char>::_Tidy((__int64)&v22);
    }
    if ( std::bitset<10>::test((__int64)&v42, 9uLL) )
    {
      std::vector<unsigned char>::vector<unsigned char>((void **)&v22, 4uLL, v17);
      *(_DWORD *)v22 = 1;
      v24[0] = 9;
      v18 = v23;
      v23 = 0LL;
      v19 = v22;
      v22 = 0uLL;
      v25 = v19;
      v26 = v18;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::insert<0,0>(
        v4,
        (__int64)v39,
        (__int64)v24);
      std::vector<unsigned char>::_Tidy((__int64)&v25);
      std::vector<unsigned char>::_Tidy((__int64)&v22);
LABEL_34:
      v20 = 0;
      goto LABEL_35;
    }
    if ( v12 )
      goto LABEL_34;
    v20 = 1;
LABEL_35:
    if ( v20 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x293,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v21);
    std::vector<unsigned char>::_Tidy((__int64)v27);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&i);
  }
}
