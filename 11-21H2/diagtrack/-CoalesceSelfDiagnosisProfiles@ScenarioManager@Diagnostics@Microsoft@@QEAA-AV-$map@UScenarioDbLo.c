/*
 * XREFs of ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800DF918
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18001C1C0 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FB48 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18006FBA0 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180071110 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18008C340 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A10E4 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800A119C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A6638 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1800C28F4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800C28F4.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x1800C5058 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800CDECC (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800CE22C (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DF7C8 (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800DF890 (--1-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUI.c)
 *     ??0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E0194 (--0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180127668 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$has.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x180131FD4 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x18016B068 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18016B068.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C107C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??$_Emplace_reallocate@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@$$QEAV21@@Z @ 0x180218A24 (--$_Emplace_reallocate@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V.c)
 *     ??0?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x180219340 (--0-$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable@D.c)
 *     _lambda_a98ca3a13c91850aa8c6437cb197b950_::operator() @ 0x18021AFE8 (_lambda_a98ca3a13c91850aa8c6437cb197b950_--operator().c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18021B52C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v4; // r12d
  _QWORD *v5; // r14
  _QWORD *i; // rbx
  __int64 v7; // rax
  __int64 **v8; // rsi
  __int64 *j; // rdi
  _BYTE *v10; // rax
  __int64 v11; // rcx
  unsigned __int8 v12; // cl
  char v13; // cl
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rdi
  __int64 *v19; // rbx
  _OWORD *v20; // r13
  void *v21; // rax
  char v22; // r14
  char v23; // r15
  __int64 v24; // r12
  __int64 v25; // rsi
  __int64 v26; // rax
  _OWORD *k; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rax
  unsigned __int8 *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  unsigned __int8 *v38; // r15
  int v39; // ebx
  __int64 v40; // rax
  const char *v41; // r9
  std::_Ref_count_base *v42; // rdi
  __int64 v43; // r14
  int v44; // ebx
  __int64 v45; // rax
  const char *v46; // r9
  __int16 v47; // cx
  _QWORD *v48; // rsi
  int v49; // [rsp+28h] [rbp-E0h]
  int v50; // [rsp+30h] [rbp-D8h]
  __int128 v51; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v52; // [rsp+58h] [rbp-B0h] BYREF
  char v53; // [rsp+5Ah] [rbp-AEh]
  __int16 v54; // [rsp+5Ch] [rbp-ACh]
  int v55; // [rsp+60h] [rbp-A8h]
  __int128 v56; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v57; // [rsp+78h] [rbp-90h]
  _QWORD *v58; // [rsp+80h] [rbp-88h] BYREF
  __int128 v59; // [rsp+88h] [rbp-80h] BYREF
  _OWORD *v60; // [rsp+98h] [rbp-70h]
  __int64 v61; // [rsp+A0h] [rbp-68h] BYREF
  void *v62[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct _GUID v63; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v65[2]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v66[240]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v67[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v68[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v69; // [rsp+218h] [rbp+110h] BYREF
  __int128 v70; // [rsp+228h] [rbp+120h]
  char *v71[4]; // [rsp+238h] [rbp+130h] BYREF
  char *v72[4]; // [rsp+258h] [rbp+150h] BYREF
  char *v73; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v74; // [rsp+298h] [rbp+190h]
  _BYTE v75[8]; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 *v76; // [rsp+2A8h] [rbp+1A0h]
  char *v77[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char *v78[4]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v57 = a2;
  v58 = a2;
  v4 = 0;
  Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef((Microsoft::Diagnostics::SelfDiagProfileDef *)v72);
  v5 = *(_QWORD **)(a3 + 8);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = i[4];
    if ( v7 )
    {
      ++v4;
      v74 += *(_DWORD *)(v7 + 64);
      v8 = *(__int64 ***)(i[4] + 80LL);
      for ( j = *v8; j != (__int64 *)v8; j = (__int64 *)*j )
      {
        std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::find<void>(
          v75,
          &v61,
          j + 2);
        v10 = (_BYTE *)v61;
        if ( (__int64 *)v61 == v76 )
        {
          v63 = (struct _GUID)*((_OWORD *)j + 1);
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(
            (Microsoft::Diagnostics::SelfDiagProfileDef *)v72,
            &v63,
            j[5],
            *((_BYTE *)j + 34),
            *((_BYTE *)j + 33),
            *((_BYTE *)j + 32));
        }
        else
        {
          v11 = j[5];
          if ( *(_BYTE *)(v61 + 34) != 1 )
          {
            if ( v11 || !*((_BYTE *)j + 34) )
            {
              *(_QWORD *)(v61 + 40) |= v11;
            }
            else
            {
              *(_QWORD *)(v61 + 40) = 0LL;
              v10[34] = 1;
            }
          }
          v12 = *((_BYTE *)j + 33);
          if ( v12 > v10[33] )
            v10[33] = v12;
          v13 = *((_BYTE *)j + 32);
          if ( v13 )
            v10[32] = v13;
        }
      }
    }
  }
  if ( v4 )
  {
    v15 = v74;
    if ( v74 > 0x1000000 )
      v15 = 0x1000000;
    v74 = v15;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v65);
    v58 = v65;
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<?xml version=\"1.0\" encoding=\"utf-8\"?>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v66,
      (__int64)"<WindowsPerformanceRecorder Version=\"1.0\" Author=\"utcdiagtrack\" Copyright=\"Microsoft Corporation\" C"
               "ompany=\"Microsoft Corporation\">");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<Profiles>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v66,
      (__int64)"<EventCollector Id=\"EventCollector_DiagTrack\" Name=\"Trace\">");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<BufferSize Value=\"64\" />");
    v16 = std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<Buffers Value=\"");
    v17 = std::ostream::operator<<(v16, HIWORD(v74));
    std::operator<<<std::char_traits<char>>(v17, (__int64)"\" />");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</EventCollector>");
    v59 = 0LL;
    v60 = 0LL;
    v18 = v76;
    v19 = (__int64 *)*v76;
    v20 = 0LL;
    while ( v19 != v18 )
    {
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v71, v19 + 2, 0LL);
      v21 = (void *)std::operator+<char>(v77);
      std::operator+<char>((__int64)&v69, v21, (__int64)"_0");
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v77);
      v22 = *((_BYTE *)v19 + 32);
      v23 = *((_BYTE *)v19 + 33);
      v24 = v19[5];
      *(_QWORD *)&v56 = v67;
      v25 = std::string::string((__int64)v67, (__int64)v71);
      v26 = std::string::string((__int64)v68, (__int64)&v69);
      LOBYTE(v50) = v22;
      LOBYTE(v49) = v23;
      lambda_a98ca3a13c91850aa8c6437cb197b950_::operator()(&v58, v26, v25, v24, v49, v50);
      if ( v20 == v60 )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string>(&v59, v20, &v69);
        v20 = (_OWORD *)*((_QWORD *)&v59 + 1);
      }
      else
      {
        *v20 = v69;
        v20[1] = v70;
        *(_QWORD *)&v70 = 0LL;
        *((_QWORD *)&v70 + 1) = 15LL;
        LOBYTE(v69) = 0;
        v20 += 2;
        *((_QWORD *)&v59 + 1) = v20;
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&v69);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v71);
      v19 = (__int64 *)*v19;
    }
    std::operator<<<std::char_traits<char>>(
      (__int64)v66,
      (__int64)"<Profile Id=\"GeneratedProfile.Verbose.Memory\" Name=\"SelfDiagnosisTrace\" Description=\"Trace for diagn"
               "osing escalation issues in DiagTrack\" LoggingMode=\"Memory\" DetailLevel=\"Verbose\">");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<Collectors>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v66,
      (__int64)"<EventCollectorId Value=\"EventCollector_DiagTrack\">");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<EventProviders>");
    for ( k = (_OWORD *)v59; k != v20; k += 2 )
    {
      v28 = std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"<EventProviderId Value=\"");
      v29 = std::operator<<<char>(v28, k);
      std::operator<<<std::char_traits<char>>(v29, (__int64)"\" />");
    }
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</EventProviders>");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</EventCollectorId>");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</Collectors>");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</Profile>");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</Profiles>");
    std::operator<<<std::char_traits<char>>((__int64)v66, (__int64)"</WindowsPerformanceRecorder>");
    Microsoft::Diagnostics::ITraceProfileDef::Create(&v56, 1, v30, v31);
    v32 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v65, (__int64)v78);
    v33 = (unsigned __int8 *)v56;
    Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v56, v32);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v78);
    (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v33 + 16LL))(v33, 0LL);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v34,
                     v35,
                     v36);
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v55 = 0;
    v38 = v33 + 16;
    v39 = v33[16];
    v40 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
    if ( (_BYTE)v39 )
    {
      if ( v39 == 1 )
      {
        LOWORD(v51) = 44;
      }
      else
      {
        if ( v39 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3AE,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            v41);
        LOWORD(v51) = 45;
      }
    }
    else
    {
      LOWORD(v51) = 43;
    }
    *((_QWORD *)&v51 + 1) = v40;
    v64 = v51;
    Microsoft::Diagnostics::TraceManager::AddTrace(
      (__int64)TraceManager,
      3u,
      (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
      &v64,
      0LL,
      0,
      (__int64)&v52);
    v42 = (std::_Ref_count_base *)*((_QWORD *)&v56 + 1);
    if ( *((_QWORD *)&v56 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL));
      v42 = (std::_Ref_count_base *)*((_QWORD *)&v56 + 1);
      v33 = (unsigned __int8 *)v56;
    }
    v64 = v56;
    std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(v62);
    v43 = std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
            &v63,
            &v64);
    v44 = *v38;
    v45 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
    if ( (_BYTE)v44 )
    {
      if ( v44 == 1 )
      {
        v47 = 44;
      }
      else
      {
        if ( v44 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3AE,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            v46);
        v47 = 45;
      }
      LOWORD(v51) = v47;
    }
    else
    {
      LOWORD(v51) = 43;
    }
    *((_QWORD *)&v51 + 1) = v45;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
      (__int64)v62,
      (__int64)&v52,
      (__int64)&v51,
      v43);
    if ( *(_QWORD *)v63.Data4 )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v63.Data4);
    v48 = v57;
    std::map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>(
      v57,
      v62);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(v62);
    if ( v42 )
    {
      std::_Ref_count_base::_Decref(v42);
      std::_Ref_count_base::_Decref(v42);
    }
    std::vector<std::string>::_Tidy((__int64)&v59);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v65);
    Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef(v72);
    return v48;
  }
  else
  {
    std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(v57);
    std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::~_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>((__int64)v75);
    v72[0] = (char *)&Microsoft::Diagnostics::ITraceProfileDef::`vftable';
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v73);
    return v57;
  }
}
