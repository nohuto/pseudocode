/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113FEC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ @ 0x18011DD40 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801E9428 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800396E0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089490 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800A6894 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1800A6894.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B54C8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800B563C (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800CE294 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106E4C (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?push_back@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAX$$QEAUtagUTC_AGGREGATOR_EVENT@@@Z @ 0x180109EE8 (-push_back@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18010EB88 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801148BC (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011491C (-CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x180145F48 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180147918 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180148480 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBu.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18014ED54 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_18014ED54.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180151F70 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??4?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801591AC (--4-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffered.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015AF4C (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_18015AF4C.c)
 *     ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x18015C6D8 (-SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGRE.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180164F2C (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801E71DC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801E7BF8 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$_ea_1801E7BF8.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x1801E9234 (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 *     ?push_back@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@@@Z @ 0x1801EBEF0 (-push_back@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAAX$$QEAVJsonBuilder@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // rax
  void **v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  char **v11; // rax
  char *i; // rax
  char *j; // rcx
  __int128 v14; // kr00_16
  __int64 v15; // rbx
  Microsoft::Diagnostics::IAsimovEvent *v16; // rcx
  __int64 v17; // rax
  char *v18; // rsi
  signed __int64 v19; // r12
  int v20; // eax
  const char *v21; // r9
  __int64 v22; // rdx
  int v23; // r12d
  int v24; // r13d
  __int64 v25; // rbx
  __int64 *v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 **v31; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  int v34; // eax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned int v37; // r12d
  _QWORD *v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  RTL_SRWLOCK *ScenarioManager; // rax
  void *v44; // xmm6_8
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // rdx
  __int64 v49; // r8
  char v50; // al
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char *v52; // rbx
  unsigned int v53; // [rsp+28h] [rbp-E0h]
  void *Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v55; // [rsp+58h] [rbp-B0h] BYREF
  int v56; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v57[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v58; // [rsp+68h] [rbp-A0h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-98h] BYREF
  char v60; // [rsp+80h] [rbp-88h]
  int v61; // [rsp+88h] [rbp-80h]
  __int128 v62; // [rsp+90h] [rbp-78h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-68h]
  signed __int64 v64; // [rsp+A8h] [rbp-60h]
  __int128 v65; // [rsp+B0h] [rbp-58h] BYREF
  struct tagUTC_AGGREGATOR_EVENT *v66[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-38h]
  JsonBuilder *v68[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-20h]
  __int128 v70; // [rsp+F8h] [rbp-10h]
  __int128 v71; // [rsp+108h] [rbp+0h]
  __int128 v72; // [rsp+118h] [rbp+10h]
  __int128 v73; // [rsp+128h] [rbp+20h]
  __int128 v74; // [rsp+138h] [rbp+30h]
  __int128 v75; // [rsp+148h] [rbp+40h]
  __int128 v76; // [rsp+158h] [rbp+50h]
  __int128 v77; // [rsp+168h] [rbp+60h]
  __int128 v78; // [rsp+178h] [rbp+70h] BYREF
  __int64 v79[2]; // [rsp+188h] [rbp+80h] BYREF
  int v80[4]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v81[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v82[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v83[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v84[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int **v85; // [rsp+1E8h] [rbp+E0h]
  char v86; // [rsp+1F0h] [rbp+E8h]
  __int128 v87; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v88; // [rsp+208h] [rbp+100h] BYREF
  __int64 v89[2]; // [rsp+218h] [rbp+110h] BYREF
  __int64 v90[2]; // [rsp+228h] [rbp+120h] BYREF
  int v91[4]; // [rsp+238h] [rbp+130h] BYREF
  __int64 v92[2]; // [rsp+248h] [rbp+140h] BYREF
  int v93; // [rsp+258h] [rbp+150h] BYREF
  __int64 v94; // [rsp+268h] [rbp+160h] BYREF
  int v95; // [rsp+278h] [rbp+170h] BYREF
  void *v96[8]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(this);
  v62 = 0LL;
  v63 = 0LL;
  *(_OWORD *)Src_8 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  Src_8[0] = v2;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::operator=(&v62, (char *)this + 1664);
  v3 = (void **)((char *)this + 1688);
  if ( Src_8 != (void **)((char *)this + 1688) )
  {
    std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear(Src_8);
    v4 = Src_8[0];
    Src_8[0] = *v3;
    *v3 = v4;
    v5 = Src_8[1];
    Src_8[1] = *((void **)this + 212);
    *((_QWORD *)this + 212) = v5;
  }
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((char *)this + 1664);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear((char *)this + 1688);
  *((_BYTE *)this + 1704) = 0;
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
  *(_OWORD *)v66 = 0LL;
  v67 = 0LL;
  *(_OWORD *)v68 = 0LL;
  v69 = 0LL;
  v6 = *(char **)Src_8[0];
  while ( !v6[25] )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v60 = 0;
    *(_QWORD *)&v70 = L"name";
    *((_QWORD *)&v70 + 1) = 4LL;
    *(_QWORD *)&v71 = lpMem;
    DWORD2(v71) = 0;
    *(_OWORD *)v89 = *(_OWORD *)&off_18037E5A0;
    *(_OWORD *)v90 = v70;
    *(_OWORD *)v91 = v71;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      (int)&v93,
      (int)lpMem,
      (int)v91,
      (__int64)v90,
      (__int64)v89);
    v7 = std::string::operator std::string_view((_QWORD *)v6 + 4, &v94);
    *(_QWORD *)&v72 = L"ControlGroup";
    v8 = -1LL;
    do
      ++v8;
    while ( aControlgroup[v8] );
    *((_QWORD *)&v72 + 1) = v8;
    *(_QWORD *)&v73 = lpMem;
    DWORD2(v73) = 0;
    *(_OWORD *)v92 = *(_OWORD *)v7;
    *(_OWORD *)v79 = v72;
    *(_OWORD *)v80 = v73;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      (int)&v95,
      (int)lpMem,
      (int)v80,
      (__int64)v79,
      (__int64)v92);
    *(_QWORD *)&v74 = L"NumEventsEnabled";
    v9 = -1LL;
    do
      ++v9;
    while ( aNumeventsenabl[v9] );
    *((_QWORD *)&v74 + 1) = v9;
    *(_QWORD *)&v75 = lpMem;
    DWORD2(v75) = 0;
    *(_OWORD *)v81 = v74;
    *(_OWORD *)v82 = v75;
    JsonBuilder::AddValue((unsigned __int64 *)lpMem, &v87, 0, (__int64)v82, (char *)v81, 0xF6u, 8u, v6 + 64);
    *(_QWORD *)&v76 = L"NumNonTelEventsEnabled";
    v10 = -1LL;
    do
      ++v10;
    while ( aNumnontelevent[v10] );
    *((_QWORD *)&v76 + 1) = v10;
    *(_QWORD *)&v77 = lpMem;
    DWORD2(v77) = 0;
    *(_OWORD *)v83 = v76;
    *(_OWORD *)v84 = v77;
    JsonBuilder::AddValue((unsigned __int64 *)lpMem, &v88, 0, (__int64)v84, (char *)v83, 0xF6u, 8u, v6 + 72);
    std::vector<JsonBuilder>::push_back(v68, lpMem);
    *(_QWORD *)&v78 = *((_QWORD *)v68[1] - 3);
    DWORD2(v78) = 4 * *((_DWORD *)v68[1] - 4);
    std::vector<tagUTC_AGGREGATOR_EVENT>::push_back((__int64)v66, &v78);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v11 = (char **)*((_QWORD *)v6 + 2);
    if ( *((_BYTE *)v11 + 25) )
    {
      for ( i = (char *)*((_QWORD *)v6 + 1); !i[25] && v6 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (char *)*((_QWORD *)v6 + 2);
      for ( j = *v11; !j[25]; j = *(char **)j )
        v6 = j;
    }
  }
  v14 = v62;
  if ( (_QWORD)v62 != *((_QWORD *)&v62 + 1) )
  {
    v15 = v62 + 16;
    do
    {
      v16 = *(Microsoft::Diagnostics::IAsimovEvent **)(v15 - 16);
      if ( v16 )
      {
        v17 = Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v16, (__int64)v96);
        JsonBuilder::operator=(v15, v17);
        JsonBuilder::~JsonBuilder(v96);
      }
      *(_QWORD *)&v65 = *(_QWORD *)v15;
      DWORD2(v65) = 4 * *(_DWORD *)(v15 + 8);
      std::vector<tagUTC_AGGREGATOR_EVENT>::push_back((__int64)v66, &v65);
      v15 += 40LL;
    }
    while ( v15 - 16 != *((_QWORD *)&v14 + 1) );
  }
  v58 = 0LL;
  v18 = (char *)v66[0];
  v19 = (v66[1] - v66[0]) >> 4;
  v64 = v19;
  v20 = Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1272),
          v66[0],
          v19,
          &v58,
          v57);
  v61 = v20;
  v85 = &v58;
  v86 = 1;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2A4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v20);
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 427) == 4 )
    {
      _InterlockedExchange((volatile __int32 *)this + 427, 0);
      v96[0] = off_180375CD0;
      v96[1] = this;
      v96[7] = v96;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)this + 129, (__int64)v96);
      std::_Func_class<void,>::_Tidy((__int64)v96, v22);
    }
    v23 = 0;
    v55 = 0;
    v24 = 0;
    v56 = 0;
    *(_QWORD *)&v70 = (char *)this + 1576;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap(
      (__int64 *)this + 208,
      (__int64 *)&v62);
    v25 = v62;
    if ( (_QWORD)v62 != *((_QWORD *)&v62 + 1) )
    {
      do
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v25, &v55, &v56);
        v25 += 40LL;
      }
      while ( v25 != *((_QWORD *)&v62 + 1) );
      v23 = v55;
      v24 = v56;
    }
    v26 = *(__int64 **)Src_8[0];
    while ( !*((_BYTE *)v26 + 25) )
    {
      v27 = v26[8];
      v28 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1688,
              &v88,
              v26 + 4);
      *(_QWORD *)(*(_QWORD *)v28 + 64LL) += v27;
      v29 = v26[9];
      v30 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1688,
              &v87,
              v26 + 4);
      *(_QWORD *)(*(_QWORD *)v30 + 72LL) += v29;
      v31 = (__int64 **)v26[2];
      if ( *((_BYTE *)v31 + 25) )
      {
        for ( k = (__int64 *)v26[1]; !*((_BYTE *)k + 25) && v26 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v26 = k;
        v26 = k;
      }
      else
      {
        v26 = (__int64 *)v26[2];
        for ( m = *v31; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v26 = m;
      }
    }
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
    *((_DWORD *)this + 449) += v23;
    *((_DWORD *)this + 450) += v24;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
    v18 = (char *)v66[0];
LABEL_43:
    LODWORD(v19) = v64;
    goto LABEL_44;
  }
  v35 = 0LL;
  if ( v57[0] )
  {
    do
    {
      v36 = v58[v35] >> 8;
      v37 = LOBYTE(v58[v35]);
      if ( v37 >= 4 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2CA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          v21);
      if ( v36 >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v14 + 1) - v14) >> 3) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x2CB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)retaddr);
      v38 = (_QWORD *)(v14 + 40 * v36);
      if ( *v38 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v65,
          v38);
        v39 = v65;
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v40, v65, v37);
        if ( v37 )
        {
          ScenarioManager = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                             v41,
                                             v42,
                                             v21);
          Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)v96, v39, 2u, 0);
          v44 = v96[0];
          *(void **)(v39 + 296) = v96[0];
          if ( *(double *)&v44
             + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v45,
                             v46,
                             v47)
               + 78) > 100.0 )
          {
            v50 = *(_BYTE *)(v39 + 696);
            *(_BYTE *)(v39 + 697) |= 0x10u;
            *(_BYTE *)(v39 + 696) &= ~0x40u;
            *(_BYTE *)(v39 + 696) |= v50 & 0x40;
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v48,
                                      v49,
                                      v21);
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
              AsimovEventSerializer,
              (struct Microsoft::Diagnostics::ITriggerInst *)v39,
              0LL);
          }
        }
        if ( *((_QWORD *)&v65 + 1) )
          std::_Ref_count_base::_Decref(*((__int64 (__fastcall ****)())&v65 + 1));
      }
      else
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x2CE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)0x253,
          v53);
      }
      ++v35;
    }
    while ( v35 < v57[0] );
    goto LABEL_43;
  }
LABEL_44:
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  v34 = v61;
  if ( v61 < 0 )
  {
    ++*((_DWORD *)this + 453);
    *((_DWORD *)this + 452) = v34;
  }
  else
  {
    *((_DWORD *)this + 448) += v19;
    ++*((_DWORD *)this + 451);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  if ( v58 )
    operator delete[](v58);
  v52 = (char *)v68[0];
  if ( v68[0] )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v68[0]);
    std::_Deallocate<16,0>(v52, 8 * ((v69 - (__int64)v52) >> 3));
  }
  if ( v18 )
    std::_Deallocate<16,0>(v18, (v67 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFF0uLL);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
    (__int64)Src_8,
    (__int64)Src_8,
    *((char **)Src_8[0] + 1));
  std::_Deallocate<16,0>((char *)Src_8[0], 0x50uLL);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v62);
}
