/*
 * XREFs of ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802A16D4
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1802A1990 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x18000147C (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180167D28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$container_to_bytes@V?$vector@EV?$allocator@E@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802558DC (--$container_to_bytes@V-$vector@EV-$allocator@E@std@@@std@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0.c)
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18029F0CC (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V-.c)
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18029F5B8 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x1802A6080 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergePreaggregatedMetricField(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  int v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  char v13; // r12
  unsigned int *v14; // rdx
  _DWORD *v15; // rcx
  unsigned int v16; // r8d
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r8d
  unsigned int *v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-40h]
  _QWORD *v26; // [rsp+30h] [rbp-30h] BYREF
  __int16 v27; // [rsp+38h] [rbp-28h]
  int v28[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v31; // [rsp+98h] [rbp+38h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+40h] BYREF

  v2 = 0LL;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    v7 = (_QWORD *)((char *)a1 + 104);
    if ( *((_QWORD *)a1 + 16) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v27 = 2 * *((_WORD *)a1 + 60);
    v8 = *((_DWORD *)a1 + 6);
    v26 = v7;
    v9 = (unsigned int)(2 * v8);
    v10 = (_QWORD *)((char *)a1 + 8);
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      v10 = (_QWORD *)*v10;
    *(_QWORD *)v28 = v10;
    LOWORD(v28[2]) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v9,
      (int)&unk_1803F5F9D,
      v5,
      v6,
      (__int64 *)v28,
      (__int64 *)&v26);
  }
  v11 = **((_QWORD **)a2 + 17);
  v31 = v11;
  while ( !*(_BYTE *)(v11 + 25) )
  {
    v12 = v11 + 32;
    v13 = *(_BYTE *)(v11 + 32);
    if ( v13 == 2 )
    {
      *(_OWORD *)v28 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v29, (__int64 *)(v11 + 40));
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast((__int64)a1, (__int64)v28);
    }
    else if ( *(_BYTE *)(v11 + 32) == 4 || *(_BYTE *)(v11 + 32) == 5 || *(_BYTE *)(v11 + 32) == 6 )
    {
      v17 = *((_DWORD *)a1 + 10);
      *(_OWORD *)v28 = *(_OWORD *)gslp::container_to_bytes<std::vector<unsigned char>>(&v26, (__int64 *)(v11 + 40));
      Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationSumMinMax((__int64)a1, v17, v28, v13);
    }
    else
    {
      if ( *(_BYTE *)(v11 + 32) != 8 )
      {
        v24 = wil::verify_hresult<long>(0x87C52615);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x15F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)v24,
          v25);
      }
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
        (char *)a1 + 136,
        &v32,
        v11 + 32);
      if ( v32 == *((_QWORD *)a1 + 17) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14C,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x87C52614LL,
          v25);
      v14 = *(unsigned int **)(v32 + 40);
      if ( *(_QWORD *)(v32 + 48) - (_QWORD)v14 != 4LL )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x14D,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x87C52615LL,
          v25);
      v15 = *(_DWORD **)(v12 + 8);
      if ( *(_QWORD *)(v12 + 16) - (_QWORD)v15 != 4LL )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x150,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x87C52615LL,
          v25);
      v16 = *v14 + *v15;
      if ( v16 < *v14 )
        v16 = -1;
      *v14 = v16;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v31);
    v11 = v31;
  }
  v18 = *((_QWORD *)a2 + 10);
  v19 = *((_QWORD *)a2 + 11);
  if ( v18 != v19 )
  {
    v20 = (v19 - v18) >> 2;
    if ( (__int64)(*((_QWORD *)a1 + 11) - *((_QWORD *)a1 + 10)) >> 2 != v20 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x168,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x87C52615LL,
        v25);
    if ( v20 )
    {
      do
      {
        v21 = *(_DWORD *)(v18 + 4 * v2);
        v22 = (unsigned int *)(*((_QWORD *)a1 + 10) + 4 * v2);
        v23 = *v22 + v21;
        if ( v23 < *v22 )
          v23 = -1;
        *v22 = v23;
        ++v2;
        v18 = *((_QWORD *)a2 + 10);
      }
      while ( v2 < (*((_QWORD *)a2 + 11) - v18) >> 2 );
    }
  }
}
