/*
 * XREFs of ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180082A34
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180081C90 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x1800A9394 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18028EAF0 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@@Z @ 0x1800022EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$01@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACF90 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800AE8F4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnos.c)
 *     ??$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DBC3C (--$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@UScenarioDbL.c)
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F6C70 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012CC40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAX_K@Z @ 0x18012EB88 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioOb.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$construct@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@QEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802317A0 (--$construct@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Sc.c)
 *     ??$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180283C44 (--$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
        Microsoft::Diagnostics::ScenarioObjectCache *this,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  volatile signed __int32 *v17; // rdi
  ULONGLONG v18; // r11
  _QWORD *v19; // r9
  _QWORD *v20; // r8
  _QWORD *v21; // r9
  _QWORD *v22; // r10
  _QWORD *v23; // rdx
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  std::_Ref_count_base **v26; // rcx
  _QWORD *v27; // rbx
  __int64 v28; // rbx
  _QWORD *result; // rax
  unsigned int v30; // edx
  __int64 *v31; // rax
  __int64 v32; // r14
  volatile signed __int32 *v33; // rbx
  std::_Ref_count_base *v34; // rcx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  std::_Ref_count_base *v39; // rcx
  __int64 v40; // rcx
  volatile signed __int32 *v41; // rax
  __int64 *v42; // rax
  const char *v43; // r9
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 *v46; // rax
  __int64 *v47; // rax
  __int64 *v48; // rax
  __m128i v49; // xmm1
  __int64 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  float v54; // xmm0_4
  __int64 v55; // rcx
  float v56; // xmm1_4
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // r8
  __int64 v63; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v64; // rax
  __int64 v65; // rax
  Microsoft::Diagnostics::TelemetryAssert *v66; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v68; // rdi
  __int64 v69; // rdx
  wil *v70; // rcx
  unsigned int v71; // ebx
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v72; // rax
  int v73; // [rsp+20h] [rbp-248h]
  __int128 v74; // [rsp+30h] [rbp-238h] BYREF
  __m128i v75; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int16 v76; // [rsp+50h] [rbp-218h] BYREF
  const wchar_t *v77; // [rsp+58h] [rbp-210h] BYREF
  std::_Ref_count_base *v78[2]; // [rsp+60h] [rbp-208h] BYREF
  int v79[2]; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v80; // [rsp+78h] [rbp-1F0h]
  ULONGLONG UnbiasedTime[2]; // [rsp+80h] [rbp-1E8h] BYREF
  _Mtx_t v82; // [rsp+90h] [rbp-1D8h] BYREF
  char v83; // [rsp+98h] [rbp-1D0h]
  __int64 v84; // [rsp+A8h] [rbp-1C0h] BYREF
  const wchar_t *v85; // [rsp+B0h] [rbp-1B8h] BYREF
  const wchar_t *v86; // [rsp+B8h] [rbp-1B0h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-1A0h] BYREF
  std::_Ref_count_base *v89; // [rsp+D0h] [rbp-198h]
  __int64 v90; // [rsp+D8h] [rbp-190h] BYREF
  std::_Ref_count_base *v91; // [rsp+E0h] [rbp-188h]
  __int128 v92; // [rsp+E8h] [rbp-180h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-170h]
  std::_Ref_count_base *v94; // [rsp+100h] [rbp-168h]
  ULONGLONG v95; // [rsp+108h] [rbp-160h]
  __int128 v96; // [rsp+110h] [rbp-158h] BYREF
  __int128 v97; // [rsp+120h] [rbp-148h] BYREF
  char v98[8]; // [rsp+130h] [rbp-138h] BYREF
  std::_Ref_count_base *v99; // [rsp+138h] [rbp-130h]
  __int128 v100; // [rsp+140h] [rbp-128h] BYREF
  char v101[8]; // [rsp+150h] [rbp-118h] BYREF
  std::_Ref_count_base *v102; // [rsp+158h] [rbp-110h]
  __int128 v103; // [rsp+160h] [rbp-108h] BYREF
  char v104[8]; // [rsp+170h] [rbp-F8h] BYREF
  std::_Ref_count_base *v105; // [rsp+178h] [rbp-F0h]
  __int128 v106; // [rsp+180h] [rbp-E8h] BYREF
  char v107[8]; // [rsp+190h] [rbp-D8h] BYREF
  std::_Ref_count_base *v108; // [rsp+198h] [rbp-D0h]
  __int128 v109; // [rsp+1A0h] [rbp-C8h] BYREF
  char v110[8]; // [rsp+1B0h] [rbp-B8h] BYREF
  std::_Ref_count_base *v111; // [rsp+1B8h] [rbp-B0h]
  __int128 v112; // [rsp+1C0h] [rbp-A8h] BYREF
  char v113[8]; // [rsp+1D0h] [rbp-98h] BYREF
  std::_Ref_count_base *v114; // [rsp+1D8h] [rbp-90h]
  __int128 v115; // [rsp+1E0h] [rbp-88h] BYREF
  char v116[8]; // [rsp+1F0h] [rbp-78h] BYREF
  std::_Ref_count_base *v117; // [rsp+1F8h] [rbp-70h]
  char v118[8]; // [rsp+200h] [rbp-68h] BYREF
  std::_Ref_count_base *v119; // [rsp+208h] [rbp-60h]
  char v120[16]; // [rsp+210h] [rbp-58h] BYREF
  __int128 v121; // [rsp+220h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]
  unsigned __int16 v126; // [rsp+288h] [rbp+20h] BYREF

  v82 = this;
  v83 = 0;
  try
  {
    std::_Mutex_base::lock(this);
    v83 = 1;
    v6 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           v5,
           a3);
    v8 = v6;
    v9 = 2 * (v6 & *((_QWORD *)this + 12));
    v10 = *((_QWORD *)this + 9);
    v11 = *(_QWORD *)(v10 + 16 * (v6 & *((_QWORD *)this + 12)) + 8);
    v12 = *((_QWORD *)this + 7);
    if ( v11 != v12 )
    {
      v13 = *(_QWORD *)(v10 + 16 * (v6 & *((_QWORD *)this + 12)));
      while ( 1 )
      {
        if ( *a3 == *(_WORD *)(v11 + 16) && *((_QWORD *)a3 + 1) == *(_QWORD *)(v11 + 24) )
        {
          v12 = *(_QWORD *)v11;
          goto LABEL_7;
        }
        if ( v11 == v13 )
          break;
        v11 = *(_QWORD *)(v11 + 8);
      }
      v12 = v11;
      v11 = 0LL;
LABEL_7:
      if ( v11 )
      {
LABEL_8:
        v75 = 0LL;
        v14 = *(_QWORD *)(v11 + 40);
        if ( v14 )
        {
          v15 = *(_DWORD *)(v14 + 8);
          while ( v15 )
          {
            v9 = (unsigned int)(v15 + 1);
            v16 = v15;
            v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 8), v9, v15);
            if ( v16 == v15 )
            {
              v75.m128i_i64[0] = *(_QWORD *)(v11 + 32);
              v17 = *(volatile signed __int32 **)(v11 + 40);
              v75.m128i_i64[1] = (__int64)v17;
              goto LABEL_13;
            }
          }
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
        }
        else
        {
          v49 = _mm_load_si128(&v75);
          v17 = (volatile signed __int32 *)_mm_srli_si128(v49, 8).m128i_u64[0];
          v75.m128i_i64[0] = v49.m128i_i64[0];
        }
LABEL_13:
        if ( v75.m128i_i64[0] )
        {
          if ( (unsigned int)dword_180466348 > 4
            && (qword_180466358 & 8) != 0
            && (qword_180466360 & 8) == qword_180466360 )
          {
            v76 = *a3;
            v87 = *((_QWORD *)a3 + 1);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
              v9,
              (__int64)&unk_18040511A,
              v13,
              v7,
              (__int64)&v87,
              (__int64)&v76);
          }
LABEL_16:
          if ( !*((_BYTE *)this + 112) )
          {
            UnbiasedTime[0] = 0LL;
            QueryUnbiasedInterruptTime(UnbiasedTime);
            v18 = UnbiasedTime[0] / 0x2710;
            *(_OWORD *)v78 = 0LL;
            if ( v17 )
            {
              _InterlockedIncrement(v17 + 2);
              v17 = (volatile signed __int32 *)v75.m128i_i64[1];
            }
            *(__m128i *)v78 = v75;
            UnbiasedTime[1] = (ULONGLONG)v78;
            v19 = (_QWORD *)*((_QWORD *)this + 4);
            v20 = *(_QWORD **)(v11 + 48);
            if ( v20 == v19 )
            {
              v92 = *(_OWORD *)a3;
              v93 = v75.m128i_i64[0];
              v94 = (std::_Ref_count_base *)v17;
              *(_OWORD *)v78 = 0LL;
              v95 = v18;
              *(_QWORD *)(v11 + 48) = std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
                                        (char *)this + 32,
                                        *v19,
                                        &v92);
              if ( v94 )
                std::_Ref_count_base::_Decref(v94);
            }
            else
            {
              v21 = (_QWORD *)*v19;
              v22 = (_QWORD *)*v20;
              if ( v21 != v20 && v21 != v22 )
              {
                v23 = (_QWORD *)v20[1];
                *v23 = v22;
                v24 = (_QWORD *)v22[1];
                *v24 = v21;
                v25 = (_QWORD *)v21[1];
                *v25 = v20;
                v21[1] = v24;
                v22[1] = v23;
                v20[1] = v25;
              }
              *(_QWORD *)(*(_QWORD *)(v11 + 48) + 48LL) = v18;
              v26 = (std::_Ref_count_base **)(*(_QWORD *)(v11 + 48) + 32LL);
              if ( *v26 != v78[0] )
                std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
                  v26,
                  (__int64 *)v78);
            }
            Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
            v9 = (__int64)v78[1];
            if ( v78[1] )
              std::_Ref_count_base::_Decref(v78[1]);
          }
          v27 = a2;
          *a2 = 0LL;
          a2[1] = 0LL;
          if ( v17 )
          {
            _InterlockedIncrement(v17 + 2);
            v17 = (volatile signed __int32 *)v75.m128i_i64[1];
          }
          *a2 = v75.m128i_i64[0];
          a2[1] = v17;
          if ( v17 && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
          {
            v28 = v75.m128i_i64[1];
            (**(void (__fastcall ***)(__int64, __int64, __int64))v75.m128i_i64[1])(v75.m128i_i64[1], v14, v13);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 12), 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v75.m128i_i64[1] + 8LL))(v75.m128i_i64[1]);
            v27 = a2;
          }
          if ( v83 )
            _Mtx_unlock(v82);
          return v27;
        }
        v30 = dword_180466348;
        if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 8) != 0 && (qword_180466360 & 8) == qword_180466360 )
        {
          v126 = *a3;
          v84 = *((_QWORD *)a3 + 1);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>>(
            v9,
            (__int64)&unk_180405176,
            v13,
            v7,
            (__int64)&v84,
            (__int64)&v126);
          v30 = dword_180466348;
        }
        v74 = 0LL;
        if ( *a3 == 5 )
        {
          v96 = *(_OWORD *)&off_180383570;
          v42 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v118, &v96, v13);
          v44 = *v42;
          v45 = v42[1];
          *v42 = 0LL;
          v42[1] = 0LL;
          *(_QWORD *)&v74 = v44;
          *((_QWORD *)&v74 + 1) = v45;
          if ( v119 )
            std::_Ref_count_base::_Decref(v119);
          if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475110, 0LL, 0LL) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x7B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              v43);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)xmmword_180475110 + 64LL))(
            xmmword_180475110,
            *a3,
            *((_QWORD *)a3 + 1),
            v44);
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
          v32 = v74;
        }
        else
        {
          switch ( *a3 )
          {
            case 6u:
              v97 = *(_OWORD *)&off_18039D710;
              v63 = Microsoft::Diagnostics::IFilterDef::Create(v98, &v97, v13);
              v88 = *(_QWORD *)v63;
              v89 = *(std::_Ref_count_base **)(v63 + 8);
              *(_QWORD *)v63 = 0LL;
              *(_QWORD *)(v63 + 8) = 0LL;
              std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
                &v74,
                &v88);
              if ( v89 )
                std::_Ref_count_base::_Decref(v89);
              if ( v99 )
                std::_Ref_count_base::_Decref(v99);
              break;
            case 7u:
              v100 = *(_OWORD *)&off_180383878;
              v48 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v101, &v100, v13);
              v32 = *v48;
              v33 = (volatile signed __int32 *)v48[1];
              *v48 = 0LL;
              v48[1] = 0LL;
              v34 = v102;
              goto LABEL_47;
            case 8u:
              v103 = *(_OWORD *)&off_180383868;
              v47 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v104, &v103, v13);
              v32 = *v47;
              v33 = (volatile signed __int32 *)v47[1];
              *v47 = 0LL;
              v47[1] = 0LL;
              v34 = v105;
              goto LABEL_47;
            case 9u:
              v106 = *(_OWORD *)&off_180383758;
              v31 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v107, &v106, v13);
              v32 = *v31;
              v33 = (volatile signed __int32 *)v31[1];
              *v31 = 0LL;
              v31[1] = 0LL;
              v34 = v108;
LABEL_47:
              *(_QWORD *)&v74 = v32;
              *((_QWORD *)&v74 + 1) = v33;
              if ( v34 )
                std::_Ref_count_base::_Decref(v34);
              ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD, __int64))(*(_QWORD *)ScenarioObjectStorage + 64LL))(
                ScenarioObjectStorage,
                *a3,
                *((_QWORD *)a3 + 1),
                v32);
              goto LABEL_50;
            case 0xAu:
              v109 = *(_OWORD *)&off_180383768;
              v46 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v110, &v109, v13);
              v32 = *v46;
              v33 = (volatile signed __int32 *)v46[1];
              *v46 = 0LL;
              v46[1] = 0LL;
              v34 = v111;
              goto LABEL_47;
            case 0xBu:
              v112 = *(_OWORD *)&off_180383898;
              v50 = (__int64 *)Microsoft::Diagnostics::IFilterDef::Create(v113, &v112, v13);
              v32 = *v50;
              v33 = (volatile signed __int32 *)v50[1];
              *v50 = 0LL;
              v50[1] = 0LL;
              v34 = v114;
              goto LABEL_47;
            case 0x32u:
              v115 = *(_OWORD *)&off_18039D700;
              v65 = Microsoft::Diagnostics::IFilterDef::Create(v116, &v115, v13);
              v90 = *(_QWORD *)v65;
              v91 = *(std::_Ref_count_base **)(v65 + 8);
              *(_QWORD *)v65 = 0LL;
              *(_QWORD *)(v65 + 8) = 0LL;
              std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
                &v74,
                &v90);
              if ( v91 )
                std::_Ref_count_base::_Decref(v91);
              if ( v117 )
                std::_Ref_count_base::_Decref(v117);
              break;
            default:
              if ( v30 > 2 )
              {
                v77 = (const wchar_t *)"GetScenarioObjectByHash";
                *(_QWORD *)v79 = "false";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v9,
                  (__int64)&unk_1803F7670,
                  v13,
                  v7,
                  (const wchar_t **)v79,
                  &v77);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
              }
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xF2,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x80004005LL,
                v73);
          }
          v64 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v32 = v74;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v64 + 64LL))(
            v64,
            *a3,
            *((_QWORD *)a3 + 1),
            v74);
        }
        v33 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
LABEL_50:
        if ( !v32 )
        {
          if ( (unsigned int)dword_180466348 > 2 )
          {
            v85 = (const wchar_t *)"GetScenarioObjectByHash";
            v86 = (const wchar_t *)"newObjectPtr != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v36,
              (__int64)&unk_1803F7670,
              v37,
              v38,
              &v86,
              &v85);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v66 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v66);
          }
        }
        if ( !v32 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x200,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x80070490LL,
            v73);
        if ( v33 )
        {
          _InterlockedIncrement(v33 + 2);
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
          v33 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
          v32 = v74;
        }
        v121 = v74;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 8LL))(v32, *((_QWORD *)a3 + 1));
        if ( v33 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33);
          _InterlockedIncrement(v33 + 2);
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
          v33 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
          v32 = v74;
        }
        v75.m128i_i64[0] = v32;
        v39 = (std::_Ref_count_base *)v17;
        v17 = v33;
        v75.m128i_i64[1] = (__int64)v33;
        if ( v39 )
          std::_Ref_count_base::_Decref(v39);
        v40 = 0LL;
        v41 = 0LL;
        if ( v33 )
        {
          v40 = v32;
          v41 = v33;
          _InterlockedIncrement(v33 + 3);
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
          v33 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
        }
        *(_QWORD *)(v11 + 32) = v40;
        v9 = *(_QWORD *)(v11 + 40);
        *(_QWORD *)(v11 + 40) = v41;
        if ( v9 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v33 = (volatile signed __int32 *)*((_QWORD *)&v74 + 1);
          v17 = (volatile signed __int32 *)v75.m128i_i64[1];
        }
        *(_QWORD *)(v11 + 48) = *((_QWORD *)this + 4);
        if ( v33 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v33);
        goto LABEL_16;
      }
    }
    if ( *((_QWORD *)this + 8) == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v77 = a3;
    *(_QWORD *)v79 = (char *)this + 56;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
    v80 = v11;
    std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::construct<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ScenarioDbLookupPair const &>,std::tuple<>>(
      v51,
      v11 + 16,
      v52,
      &v77);
    v53 = *((_QWORD *)this + 8) + 1LL;
    if ( v53 < 0 )
      v54 = (float)(v53 & 1 | (unsigned int)((unsigned __int64)v53 >> 1))
          + (float)(v53 & 1 | (unsigned int)((unsigned __int64)v53 >> 1));
    else
      v54 = (float)(int)v53;
    v55 = *((_QWORD *)this + 13);
    if ( v55 < 0 )
    {
      v57 = *((_QWORD *)this + 13) & 1LL | ((unsigned __int64)v55 >> 1);
      v56 = (float)(int)v57 + (float)(int)v57;
    }
    else
    {
      v56 = (float)(int)v55;
    }
    if ( (float)(v54 / v56) > *((float *)this + 12) )
    {
      v58 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count((char *)this + 48);
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Forced_rehash(
        (char *)this + 48,
        v58);
      v12 = *(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Find_last<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                         (char *)this + 48,
                         v120,
                         v11 + 16,
                         v8);
    }
    v80 = 0LL;
    v59 = *(__int64 **)(v12 + 8);
    ++*((_QWORD *)this + 8);
    *(_QWORD *)v11 = v12;
    *(_QWORD *)(v11 + 8) = v59;
    *v59 = v11;
    *(_QWORD *)(v12 + 8) = v11;
    v60 = *((_QWORD *)this + 9);
    v61 = 2 * (v8 & *((_QWORD *)this + 12));
    v62 = *(_QWORD *)(v60 + 16 * (v8 & *((_QWORD *)this + 12)));
    if ( v62 == *((_QWORD *)this + 7) )
    {
      *(_QWORD *)(v60 + 16 * (v8 & *((_QWORD *)this + 12))) = v11;
LABEL_100:
      *(_QWORD *)(v60 + 8 * v61 + 8) = v11;
      goto LABEL_101;
    }
    if ( v62 == v12 )
    {
      *(_QWORD *)(v60 + 16 * (v8 & *((_QWORD *)this + 12))) = v11;
    }
    else if ( *(__int64 **)(v60 + 16 * (v8 & *((_QWORD *)this + 12)) + 8) == v59 )
    {
      goto LABEL_100;
    }
LABEL_101:
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(v79);
    goto LABEL_8;
  }
  catch ( ... )
  {
    v68 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v9,
            a3);
    v69 = *(_QWORD *)(std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Find_last<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                        (char *)this + 48,
                        &v82,
                        a3,
                        v68)
                    + 8);
    if ( v69 )
    {
      std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase_bucket(
        (char *)this + 48,
        v69,
        v68 & *((_QWORD *)this + 12));
      std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Unchecked_erase((char *)this + 56);
    }
    v71 = wil::ResultFromCaughtException(v70);
    v72 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)v72 + 152LL))(
      v72,
      v71);
    *a2 = 0LL;
    a2[1] = 0LL;
    return a2;
  }
  return result;
}
