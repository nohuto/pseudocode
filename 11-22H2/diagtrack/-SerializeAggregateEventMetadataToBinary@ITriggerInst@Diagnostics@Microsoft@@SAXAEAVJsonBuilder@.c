/*
 * XREFs of ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028531C
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801293B4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180285EF0 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802A20EC (-LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@UA.c)
 *     ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802A2244 (-LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A63B0 (-WriteAggregateDataToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UAggreg.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B4330 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B4330.c)
 *     ?test@?$bitset@$09@std@@QEBA_N_K@Z @ 0x1800DCD58 (-test@-$bitset@$09@std@@QEBA_N_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012F4A4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_18012F4A4.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x1801894CC (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x180189584 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180189634 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18027DD84 (--$SerializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x18027DE4C (--$SerializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18027DFDC (--$SerializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonConstIterator@@W4JsonType@@AEBV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x180285C24 (-SerializeAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEAVJsonBuilder@@VJsonCons.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180285DD8 (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  __int128 v5; // xmm6
  bool v6; // zf
  __int64 *result; // rax
  char *Src; // rbx
  unsigned int *v9; // rsi
  __int64 v10; // rax
  char v11; // cl
  __int128 v12; // xmm6
  char *v13; // rcx
  char *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rbx
  char *v18; // rcx
  __int64 *v19; // rbx
  char v20; // [rsp+20h] [rbp-E0h]
  __int64 v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v24[4]; // [rsp+70h] [rbp-90h] BYREF
  int v25[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v36[4]; // [rsp+100h] [rbp+0h] BYREF
  int v37[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v38; // [rsp+120h] [rbp+20h] BYREF
  __int128 v39; // [rsp+130h] [rbp+30h] BYREF
  __int128 v40; // [rsp+140h] [rbp+40h] BYREF
  __int128 v41; // [rsp+150h] [rbp+50h] BYREF
  __int64 v42; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v43; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v44; // [rsp+1C8h] [rbp+C8h] BYREF

  v43 = a3;
  v3 = a3;
  v23[0] = (__int64)L"aemd";
  v23[1] = 4LL;
  JsonBuilder::AddValue(a1, v35, 0, a2, (char *)v23, 0xFFu, 0, 0LL);
  v5 = *(_OWORD *)v35;
  v20 = *v3 != 0;
  *(_OWORD *)v21 = *(_OWORD *)&off_180383220;
  *(_OWORD *)v22 = *(_OWORD *)v35;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a1,
    (__int64)v22,
    (__m128i *)v21,
    (char *)v3,
    v20);
  *(_OWORD *)v22 = v5;
  v6 = v3[1] == 0;
  *(_OWORD *)v21 = *(_OWORD *)&off_180383230;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a1,
    (__int64)v22,
    (__m128i *)v21,
    (char *)v3 + 8,
    !v6);
  *(_OWORD *)v22 = v5;
  v6 = *((_DWORD *)v3 + 20) == 0;
  *(_OWORD *)v21 = *(_OWORD *)&off_180383240;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a1,
    (__int64)v22,
    (__m128i *)v21,
    (char *)v3 + 80,
    !v6);
  *(_OWORD *)v22 = v5;
  v6 = *((_DWORD *)v3 + 4) == 0;
  *(_OWORD *)v21 = *(_OWORD *)&off_180383200;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a1,
    (__int64)v22,
    (__m128i *)v21,
    (char *)v3 + 16,
    !v6);
  *(_OWORD *)v22 = v5;
  v6 = *((_DWORD *)v3 + 5) == -1;
  *(_OWORD *)v21 = *(_OWORD *)&off_180383210;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    a1,
    (__int64)v22,
    (__m128i *)v21,
    (char *)v3 + 20,
    !v6);
  LOBYTE(v42) = *((_BYTE *)v3 + 24);
  *(_OWORD *)v22 = v5;
  *(_OWORD *)v21 = *(_OWORD *)&off_1803831E0;
  result = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
                        a1,
                        (__int64)v22,
                        (__m128i *)v21,
                        (char *)&v42,
                        (_BYTE)v42 != 0);
  if ( v3[9] )
  {
    v23[0] = (__int64)L"agdps";
    v23[1] = 5LL;
    JsonBuilder::AddValue(a1, v37, 0, (__int64)v35, (char *)v23, 0xFEu, 0, 0LL);
    result = *(__int64 **)v3[8];
    v44 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      Src = (char *)(result + 4);
      v27 = (__int64)&LocaleName;
      v28 = 0LL;
      v9 = (unsigned int *)(result + 5);
      JsonBuilder::AddValue(a1, &v33, 0, (__int64)v37, (char *)&v27, 0xFFu, 0, 0LL);
      v29 = (__int64)L"agfId";
      v30 = 5LL;
      JsonBuilder::AddValue(a1, v36, 0, (__int64)&v33, (char *)&v29, 0xF6u, 8u, Src);
      v31 = (__int64)L"agf";
      v32 = 3LL;
      JsonBuilder::AddValue(a1, v23, 0, (__int64)&v33, (char *)&v31, 0xFFu, 0, 0LL);
      v10 = 0LL;
      while ( !v9[v10] )
      {
        if ( ++v10 )
        {
          v11 = 0;
          goto LABEL_9;
        }
      }
      v11 = 1;
LABEL_9:
      v12 = *(_OWORD *)v23;
      v42 = *v9;
      *(_OWORD *)v25 = *(_OWORD *)&off_1803831E0;
      *(_OWORD *)v24 = *(_OWORD *)v23;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
        a1,
        (__int64)v24,
        (__m128i *)v25,
        (char *)&v42,
        v11);
      if ( *((_QWORD *)v9 + 7) != *((_QWORD *)v9 + 8) )
      {
        *(_OWORD *)v25 = v12;
        *(_OWORD *)v24 = *(_OWORD *)&off_1803831B0;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA((int)a1, (int)v25);
      }
      if ( std::bitset<10>::test((__int64)v9, 7uLL) )
      {
        *(_OWORD *)v25 = v12;
        *(_OWORD *)v24 = *(_OWORD *)&off_180383190;
        Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned long>(
          a1,
          (__int64)v25,
          (__int64 *)v24,
          (char **)v9 + 10);
      }
      v13 = (char *)(v9 + 26);
      if ( *((_QWORD *)v9 + 16) >= 8uLL )
        v13 = *(char **)v13;
      *(_QWORD *)&v34 = L"mfn";
      *((_QWORD *)&v34 + 1) = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v39, (__int64 *)a1, 0, (__int64)v23, (char **)&v34, v13);
      v14 = (char *)(v9 + 2);
      if ( *((_QWORD *)v9 + 4) >= 8uLL )
        v14 = *(char **)v14;
      v26[0] = (__int64)L"fnm";
      v26[1] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v40, (__int64 *)a1, 0, (__int64)v23, (char **)v26, v14);
      LODWORD(v42) = v9[10];
      v22[0] = (__int64)L"ft";
      v22[1] = 2LL;
      JsonBuilder::AddValue(a1, &v41, 0, (__int64)v23, (char *)v22, 0xF6u, 4u, (char *)&v42);
      v21[0] = (__int64)L"fsz";
      v21[1] = 3LL;
      JsonBuilder::AddValue(a1, &v38, 0, (__int64)v23, (char *)v21, 0xF6u, 8u, (char *)v9 + 48);
      if ( *((_QWORD *)v9 + 18) )
      {
        *(_OWORD *)v24 = v12;
        Microsoft::Diagnostics::ITriggerInst::SerializeAggregateFieldValues((int)a1, (int)v24);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v44);
      result = v44;
    }
    v3 = v43;
  }
  if ( v3[5] )
  {
    v21[0] = (__int64)L"dmvs";
    v21[1] = 4LL;
    JsonBuilder::AddValue(a1, v24, 0, (__int64)v35, (char *)v21, 0xFEu, 0, 0LL);
    result = *(__int64 **)v3[4];
    v44 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v15 = result + 4;
      v21[0] = (__int64)&LocaleName;
      v21[1] = 0LL;
      JsonBuilder::AddValue(a1, &v34, 0, (__int64)v24, (char *)v21, 0xFFu, 0, 0LL);
      v22[0] = (__int64)L"did";
      v22[1] = 3LL;
      JsonBuilder::AddValue(a1, &v38, 0, (__int64)&v34, (char *)v22, 0xF6u, 8u, (char *)v15);
      v26[0] = (__int64)L"dmnep";
      v26[1] = 5LL;
      JsonBuilder::AddValue(a1, v25, 0, (__int64)&v34, (char *)v26, 0xFEu, 0, 0LL);
      v16 = v15[2];
      v17 = v15[1];
      if ( v17 != v16 )
      {
        *(_QWORD *)&v33 = &LocaleName;
        *((_QWORD *)&v33 + 1) = 0LL;
        v32 = 2LL;
        v30 = 5LL;
        v28 = 3LL;
        do
        {
          JsonBuilder::AddValue(a1, v23, 0, (__int64)v25, (char *)&v33, 0xFFu, 0, 0LL);
          v31 = (__int64)L"sz";
          JsonBuilder::AddValue(a1, &v41, 0, (__int64)v23, (char *)&v31, 0xF6u, 4u, (char *)v17);
          LODWORD(v42) = *(_DWORD *)(v17 + 32);
          v29 = (__int64)L"dmtyp";
          JsonBuilder::AddValue(a1, &v40, 0, (__int64)v23, (char *)&v29, 0xF6u, 4u, (char *)&v42);
          v18 = (char *)(v17 + 40);
          if ( *(_QWORD *)(v17 + 64) >= 8uLL )
            v18 = *(char **)v18;
          v27 = (__int64)L"fdn";
          JsonImplementType<wchar_t *>::AddValue(&v39, (__int64 *)a1, 0, (__int64)v23, (char **)&v27, v18);
          *(_OWORD *)v36 = *(_OWORD *)v23;
          *(_OWORD *)v37 = *(_OWORD *)&off_1803830F0;
          Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned char>(
            a1,
            (__int64)v36,
            (__int64 *)v37,
            (char **)(v17 + 8));
          v17 += 72LL;
        }
        while ( v17 != v16 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>>,std::_Iterator_base0>::operator++(&v44);
      result = v44;
    }
    v3 = v43;
  }
  if ( v3[7] )
  {
    v21[0] = (__int64)L"dmfdId";
    v21[1] = 6LL;
    JsonBuilder::AddValue(a1, v36, 0, (__int64)v35, (char *)v21, 0xFEu, 0, 0LL);
    result = *(__int64 **)v3[6];
    v43 = result;
    while ( !*((_BYTE *)result + 25) )
    {
      v19 = result + 4;
      v21[0] = (__int64)&LocaleName;
      v21[1] = 0LL;
      JsonBuilder::AddValue(a1, v26, 0, (__int64)v36, (char *)v21, 0xFFu, 0, 0LL);
      v22[0] = (__int64)L"did";
      v22[1] = 3LL;
      JsonBuilder::AddValue(a1, &v38, 0, (__int64)v26, (char *)v22, 0xF6u, 8u, (char *)v19);
      *(_OWORD *)v25 = *(_OWORD *)v26;
      *(_OWORD *)v24 = *(_OWORD *)&off_1803830E0;
      Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleVector<unsigned __int64>(
        a1,
        (__int64)v25,
        (__int64 *)v24,
        (char **)v19 + 1);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v43);
      result = v43;
    }
  }
  return result;
}
