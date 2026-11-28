/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ @ 0x180167430 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801DDDF8 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004BD30 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJsonBuilder@@VJ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x18009B0A8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012FC78 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?push_back@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAX$$QEAUtagUTC_AGGREGATOR_EVENT@@@Z @ 0x1801500C8 (-push_back@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801503BC (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x180158590 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ??4?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18015FB0C (--4-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffered.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18015FB60 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18015FBC4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_18015FBC4.c)
 *     ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x18015FC38 (-SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGRE.c)
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015FC9C (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015FCFC (-CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18015FD5C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBu.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180163EA0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJs_ea_180163EA0.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801707E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DBB5C (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801DC4C0 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801DDC04 (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x1801DF94C (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?push_back@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@@@Z @ 0x1801E07CC (-push_back@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  char **v9; // rax
  char *i; // rax
  char *j; // rcx
  __int128 v12; // kr00_16
  __int64 v13; // rbx
  Microsoft::Diagnostics::IAsimovEvent *v14; // rcx
  __int64 *v15; // rax
  char *v16; // rsi
  signed __int64 v17; // r12
  int v18; // eax
  const char *v19; // r9
  __int64 v20; // rdx
  int v21; // r12d
  int v22; // r13d
  __int64 v23; // rbx
  __int64 *v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 **v29; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  int v32; // eax
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rcx
  unsigned int v35; // r12d
  _QWORD *v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  RTL_SRWLOCK *ScenarioManager; // rax
  void *v42; // xmm6_8
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  char v48; // al
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char *v50; // rbx
  unsigned int v51; // [rsp+28h] [rbp-E0h]
  int v52; // [rsp+48h] [rbp-C0h] BYREF
  int v53; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v54[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v55; // [rsp+68h] [rbp-A0h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-98h] BYREF
  char v57; // [rsp+80h] [rbp-88h]
  int v58; // [rsp+88h] [rbp-80h]
  __int128 v59; // [rsp+90h] [rbp-78h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-68h]
  signed __int64 v61; // [rsp+A8h] [rbp-60h]
  __int128 v62; // [rsp+B0h] [rbp-58h] BYREF
  struct tagUTC_AGGREGATOR_EVENT *v63[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-38h]
  JsonBuilder *v65[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-20h]
  __int128 v67; // [rsp+F8h] [rbp-10h]
  __int128 v68; // [rsp+108h] [rbp+0h]
  __int128 v69; // [rsp+118h] [rbp+10h]
  __int128 v70; // [rsp+128h] [rbp+20h]
  __int128 v71; // [rsp+138h] [rbp+30h]
  __int128 v72; // [rsp+148h] [rbp+40h]
  __int128 v73; // [rsp+158h] [rbp+50h]
  __int128 v74; // [rsp+168h] [rbp+60h]
  __int128 v75; // [rsp+178h] [rbp+70h]
  __int128 v76; // [rsp+188h] [rbp+80h] BYREF
  __int64 v77[2]; // [rsp+198h] [rbp+90h] BYREF
  int v78[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v79[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v80[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v81[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v82[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int **v83; // [rsp+1F8h] [rbp+F0h]
  char v84; // [rsp+200h] [rbp+F8h]
  __int128 v85; // [rsp+208h] [rbp+100h] BYREF
  __int128 v86; // [rsp+218h] [rbp+110h] BYREF
  __int128 v87; // [rsp+228h] [rbp+120h] BYREF
  __int128 v88; // [rsp+238h] [rbp+130h] BYREF
  __int128 v89; // [rsp+248h] [rbp+140h] BYREF
  __int64 v90[2]; // [rsp+258h] [rbp+150h] BYREF
  __int128 v91; // [rsp+268h] [rbp+160h] BYREF
  int v92; // [rsp+278h] [rbp+170h] BYREF
  void *v93[8]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(this);
  v59 = 0LL;
  v60 = 0LL;
  *(_OWORD *)&v54[1] = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  v54[1] = v2;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::operator=(&v59, (char *)this + 1648);
  if ( &v54[1] != (_QWORD *)((char *)this + 1672) )
  {
    std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear(&v54[1]);
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      &v54[1],
      (__int64 *)this + 209);
  }
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((char *)this + 1648);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear((char *)this + 1672);
  *((_BYTE *)this + 1688) = 0;
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  *(_OWORD *)v63 = 0LL;
  v64 = 0LL;
  *(_OWORD *)v65 = 0LL;
  v66 = 0LL;
  v3 = *(char **)v54[1];
  while ( !v3[25] )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v57 = 0;
    *(_QWORD *)&v67 = L"name";
    *((_QWORD *)&v67 + 1) = 4LL;
    *(_QWORD *)&v68 = lpMem;
    DWORD2(v68) = 0;
    v87 = *(_OWORD *)&off_180340980;
    v88 = v67;
    v89 = v68;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v91,
      (unsigned int *)lpMem,
      (__int64)&v89,
      (char **)&v88,
      (char **)&v87);
    v4 = *((_QWORD *)v3 + 6);
    v5 = (__int64 *)(v3 + 32);
    if ( *((_QWORD *)v3 + 7) >= 0x10uLL )
      v5 = (__int64 *)*((_QWORD *)v3 + 4);
    *(_QWORD *)&v69 = v5;
    *((_QWORD *)&v69 + 1) = v4;
    *(_QWORD *)&v70 = L"ControlGroup";
    v6 = -1LL;
    do
      ++v6;
    while ( aControlgroup[v6] );
    *((_QWORD *)&v70 + 1) = v6;
    *(_QWORD *)&v71 = lpMem;
    DWORD2(v71) = 0;
    *(_OWORD *)v90 = v69;
    *(_OWORD *)v77 = v70;
    *(_OWORD *)v78 = v71;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      (int)&v92,
      (int)lpMem,
      (int)v78,
      (__int64)v77,
      (__int64)v90);
    *(_QWORD *)&v72 = L"NumEventsEnabled";
    v7 = -1LL;
    do
      ++v7;
    while ( aNumeventsenabl[v7] );
    *((_QWORD *)&v72 + 1) = v7;
    *(_QWORD *)&v73 = lpMem;
    DWORD2(v73) = 0;
    *(_OWORD *)v79 = v72;
    *(_OWORD *)v80 = v73;
    JsonBuilder::AddValue((char **)lpMem, &v85, 0, (__int64)v80, (char **)v79, 0xF6u, 8u, v3 + 64);
    *(_QWORD *)&v74 = L"NumNonTelEventsEnabled";
    v8 = -1LL;
    do
      ++v8;
    while ( aNumnontelevent[v8] );
    *((_QWORD *)&v74 + 1) = v8;
    *(_QWORD *)&v75 = lpMem;
    DWORD2(v75) = 0;
    *(_OWORD *)v81 = v74;
    *(_OWORD *)v82 = v75;
    JsonBuilder::AddValue((char **)lpMem, &v86, 0, (__int64)v82, (char **)v81, 0xF6u, 8u, v3 + 72);
    std::vector<JsonBuilder>::push_back(v65, lpMem);
    *(_QWORD *)&v76 = *((_QWORD *)v65[1] - 3);
    DWORD2(v76) = 4 * *((_DWORD *)v65[1] - 4);
    std::vector<tagUTC_AGGREGATOR_EVENT>::push_back((__int64)v63, &v76);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v9 = (char **)*((_QWORD *)v3 + 2);
    if ( *((_BYTE *)v9 + 25) )
    {
      for ( i = (char *)*((_QWORD *)v3 + 1); !i[25] && v3 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        v3 = i;
      v3 = i;
    }
    else
    {
      v3 = (char *)*((_QWORD *)v3 + 2);
      for ( j = *v9; !j[25]; j = *(char **)j )
        v3 = j;
    }
  }
  v12 = v59;
  if ( (_QWORD)v59 != *((_QWORD *)&v59 + 1) )
  {
    v13 = v59 + 16;
    do
    {
      v14 = *(Microsoft::Diagnostics::IAsimovEvent **)(v13 - 16);
      if ( v14 )
      {
        v15 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v14, (__int64)v93);
        JsonBuilder::operator=(v13, v15);
        JsonBuilder::~JsonBuilder(v93);
      }
      *(_QWORD *)&v62 = *(_QWORD *)v13;
      DWORD2(v62) = 4 * *(_DWORD *)(v13 + 8);
      std::vector<tagUTC_AGGREGATOR_EVENT>::push_back((__int64)v63, &v62);
      v13 += 40LL;
    }
    while ( v13 - 16 != *((_QWORD *)&v12 + 1) );
  }
  v55 = 0LL;
  v16 = (char *)v63[0];
  v17 = (v63[1] - v63[0]) >> 4;
  v61 = v17;
  v18 = Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256),
          v63[0],
          v17,
          &v55,
          (unsigned int *)v54);
  v58 = v18;
  v83 = &v55;
  v84 = 1;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x29B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v18);
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 423) == 4 )
    {
      _InterlockedExchange((volatile __int32 *)this + 423, 0);
      v93[0] = off_180338F00;
      v93[1] = this;
      v93[7] = v93;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)this + 129, (__int64)v93);
      std::_Func_class<void,>::_Tidy((__int64)v93, v20);
    }
    v21 = 0;
    v52 = 0;
    v22 = 0;
    v53 = 0;
    *(_QWORD *)&v67 = (char *)this + 1560;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap(
      (__int64 *)this + 206,
      (__int64 *)&v59);
    v23 = v59;
    if ( (_QWORD)v59 != *((_QWORD *)&v59 + 1) )
    {
      do
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v23, &v52, &v53);
        v23 += 40LL;
      }
      while ( v23 != *((_QWORD *)&v59 + 1) );
      v21 = v52;
      v22 = v53;
    }
    v24 = *(__int64 **)v54[1];
    while ( !*((_BYTE *)v24 + 25) )
    {
      v25 = v24[8];
      v26 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1672,
              &v86,
              v24 + 4);
      *(_QWORD *)(*(_QWORD *)v26 + 64LL) += v25;
      v27 = v24[9];
      v28 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1672,
              &v85,
              v24 + 4);
      *(_QWORD *)(*(_QWORD *)v28 + 72LL) += v27;
      v29 = (__int64 **)v24[2];
      if ( *((_BYTE *)v29 + 25) )
      {
        for ( k = (__int64 *)v24[1]; !*((_BYTE *)k + 25) && v24 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v24 = k;
        v24 = k;
      }
      else
      {
        v24 = (__int64 *)v24[2];
        for ( m = *v29; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v24 = m;
      }
    }
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
    *((_DWORD *)this + 445) += v21;
    *((_DWORD *)this + 446) += v22;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
    v16 = (char *)v63[0];
LABEL_45:
    LODWORD(v17) = v61;
    goto LABEL_46;
  }
  v33 = 0LL;
  if ( LODWORD(v54[0]) )
  {
    do
    {
      v34 = v55[v33] >> 8;
      v35 = LOBYTE(v55[v33]);
      if ( v35 >= 4 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2C1,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          v19);
      if ( v34 >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2C2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)retaddr);
      v36 = (_QWORD *)(v12 + 40 * v34);
      if ( *v36 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v62,
          v36);
        v37 = v62;
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v38, v62, v35);
        if ( v35 )
        {
          ScenarioManager = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                             v39,
                                             v40,
                                             v19);
          Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)v93, v37, 2u, 0);
          v42 = v93[0];
          *(void **)(v37 + 280) = v93[0];
          if ( *(double *)&v42
             + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v43,
                             v44,
                             v45)
               + 78) > 100.0 )
          {
            v48 = *(_BYTE *)(v37 + 640);
            *(_BYTE *)(v37 + 641) |= 0x10u;
            *(_BYTE *)(v37 + 640) &= ~0x40u;
            *(_BYTE *)(v37 + 640) |= v48 & 0x40;
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v46,
                                      v47,
                                      v19);
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
              AsimovEventSerializer,
              (struct Microsoft::Diagnostics::ITriggerInst *)v37,
              0LL);
          }
        }
        if ( *((_QWORD *)&v62 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v62 + 1));
      }
      else
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x2C5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)0x253,
          v51);
      }
      ++v33;
    }
    while ( v33 < LODWORD(v54[0]) );
    goto LABEL_45;
  }
LABEL_46:
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  v32 = v58;
  if ( v58 < 0 )
  {
    ++*((_DWORD *)this + 449);
    *((_DWORD *)this + 448) = v32;
  }
  else
  {
    *((_DWORD *)this + 444) += v17;
    ++*((_DWORD *)this + 447);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  if ( v55 )
    operator delete[](v55);
  v50 = (char *)v65[0];
  if ( v65[0] )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v65[0]);
    std::_Deallocate<16,0>(v50, 8 * ((v66 - (__int64)v50) >> 3));
  }
  if ( v16 )
    std::_Deallocate<16,0>(v16, (v64 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
    &v54[1],
    &v54[1],
    *(_QWORD *)(v54[1] + 8LL));
  std::_Deallocate<16,0>((char *)v54[1], 0x50uLL);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v59);
}
