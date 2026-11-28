/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9964
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A88D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180043E80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800EA574 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     _lambda_a80d0590c317aefc463d4c80dc976499_::operator() @ 0x1800EA704 (_lambda_a80d0590c317aefc463d4c80dc976499_--operator().c)
 *     ?GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z @ 0x1800FFD10 (-GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640AC (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x1801677CC (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULes.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1802EFD68 (-_Move_assign@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Micr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int16 v2; // ax
  __int16 v3; // cx
  __int16 v4; // bx
  __int16 v5; // dx
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int16 v10; // ax
  __int16 v11; // cx
  __int16 v12; // dx
  unsigned __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int16 v17; // ax
  __int16 v18; // cx
  __int16 v19; // dx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int16 v24; // ax
  __int16 v25; // cx
  __int16 v26; // dx
  unsigned __int64 v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  __int16 v31; // ax
  __int16 v32; // cx
  unsigned __int64 v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  ULONGLONG v37; // rcx
  __int64 *v38; // rbx
  __int64 **v39; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  struct Microsoft::Diagnostics::IScenarioStorage *ScenarioStorage; // rax
  __int64 v43; // rax
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v45; // [rsp+4Ch] [rbp-BCh]
  _Mtx_t v46[2]; // [rsp+58h] [rbp-B0h]
  __m128i v47; // [rsp+68h] [rbp-A0h] BYREF
  char Src[16]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v49; // [rsp+88h] [rbp-80h] BYREF
  int v50[4]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v51[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B8h] [rbp-50h] BYREF
  char v53[16]; // [rsp+C8h] [rbp-40h] BYREF
  int v54[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v55[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v57[4]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v58; // [rsp+118h] [rbp+10h] BYREF
  __int128 v59; // [rsp+128h] [rbp+20h]
  __int128 v60; // [rsp+138h] [rbp+30h] BYREF
  __int128 v61; // [rsp+148h] [rbp+40h]
  __int128 v62; // [rsp+158h] [rbp+50h]
  int v63[4]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v64; // [rsp+178h] [rbp+70h] BYREF
  __m128i v65; // [rsp+188h] [rbp+80h] BYREF
  __m128i v66; // [rsp+198h] [rbp+90h] BYREF
  __int64 v67[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v68[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v69[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v70[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v71; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v72; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v73; // [rsp+208h] [rbp+100h] BYREF
  __int128 v74; // [rsp+218h] [rbp+110h] BYREF
  __int128 v75; // [rsp+228h] [rbp+120h] BYREF
  __int128 v76; // [rsp+238h] [rbp+130h] BYREF
  __int128 v77; // [rsp+248h] [rbp+140h] BYREF
  __int128 v78; // [rsp+258h] [rbp+150h] BYREF
  __int128 v79; // [rsp+268h] [rbp+160h] BYREF
  __int128 v80; // [rsp+278h] [rbp+170h] BYREF
  GUID v81; // [rsp+288h] [rbp+180h] BYREF
  __int128 v82; // [rsp+298h] [rbp+190h]
  __int128 v83; // [rsp+2A8h] [rbp+1A0h]
  __int128 v84; // [rsp+2B8h] [rbp+1B0h]
  __int128 v85; // [rsp+2C8h] [rbp+1C0h]
  __int128 v86; // [rsp+2D8h] [rbp+1D0h]
  _BYTE v87[224]; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v88[4]; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned __int64 v89[139]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v90[4]; // [rsp+830h] [rbp+728h] BYREF
  int v91; // [rsp+848h] [rbp+740h]

  v46[0] = (_Mtx_t)L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging";
  v46[1] = (_Mtx_t)54;
  *(_QWORD *)&v49 = L"ScenarioStatsInEventThresholdSkipLogging";
  *((_QWORD *)&v49 + 1) = 40LL;
  v2 = 0;
  v3 = 1;
  v4 = 2;
  v5 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v2 = 3;
    v3 = 0;
    v5 = 1;
  }
  *(_OWORD *)v50 = *(_OWORD *)v46;
  *(_OWORD *)v51 = v49;
  v47 = *(__m128i *)&off_180374470;
  LOWORD(v44) = v5;
  HIWORD(v44) = v3;
  v45 = v2;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v87,
    100,
    (__int64)&v44,
    &v47,
    (__m128i *)v51,
    0,
    (__m128i *)v50,
    0);
  v6 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v87);
  *(_QWORD *)v53 = v6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
    v7,
    v8,
    v9);
  v46[0] = (_Mtx_t)L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging";
  v46[1] = (_Mtx_t)61;
  *(_QWORD *)&v49 = L"ScenarioStatsScreenOffEventThresholdSkipLogging";
  *((_QWORD *)&v49 + 1) = 47LL;
  v10 = 0;
  v11 = 1;
  v12 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v10 = 3;
    v11 = 0;
    v12 = 1;
  }
  *(_OWORD *)v50 = *(_OWORD *)v46;
  *(_OWORD *)v51 = v49;
  v47 = *(__m128i *)&off_180374470;
  LOWORD(v44) = v12;
  HIWORD(v44) = v11;
  v45 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v87,
    20,
    (__int64)&v44,
    &v47,
    (__m128i *)v51,
    0,
    (__m128i *)v50,
    0);
  v13 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v87);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
    v14,
    v15,
    v16);
  v46[0] = (_Mtx_t)L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging";
  v46[1] = (_Mtx_t)53;
  *(_QWORD *)&v49 = L"ScenarioStatsUploadThresholdSkipLogging";
  *((_QWORD *)&v49 + 1) = 39LL;
  v17 = 0;
  v18 = 1;
  v19 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v17 = 3;
    v18 = 0;
    v19 = 1;
  }
  *(_OWORD *)v50 = *(_OWORD *)v46;
  *(_OWORD *)v51 = v49;
  v47 = *(__m128i *)&off_180374470;
  LOWORD(v44) = v19;
  HIWORD(v44) = v18;
  v45 = v17;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v87,
    20,
    (__int64)&v44,
    &v47,
    (__m128i *)v51,
    0,
    (__m128i *)v50,
    0);
  v20 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v87);
  *(_QWORD *)&v49 = v20;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
    v21,
    v22,
    v23);
  v46[0] = (_Mtx_t)L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging";
  v46[1] = (_Mtx_t)57;
  *(_QWORD *)&v52 = L"ScenarioStatsEscalationThresholdSkipLogging";
  *((_QWORD *)&v52 + 1) = 43LL;
  v24 = 0;
  v25 = 1;
  v26 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v24 = 3;
    v25 = 0;
    v26 = 1;
  }
  *(_OWORD *)v50 = *(_OWORD *)v46;
  *(_OWORD *)v51 = v52;
  v47 = *(__m128i *)&off_180374470;
  LOWORD(v44) = v26;
  HIWORD(v44) = v25;
  v45 = v24;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v87,
    3,
    (__int64)&v44,
    &v47,
    (__m128i *)v51,
    0,
    (__m128i *)v50,
    0);
  v27 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v87);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
    v28,
    v29,
    v30);
  v46[0] = (_Mtx_t)L"UsageAnalyzer_ScenarioStatsDiskWriteKBThresholdSkipLogging";
  v46[1] = (_Mtx_t)58;
  *(_QWORD *)&v52 = L"ScenarioStatsDiskWriteKBThresholdSkipLogging";
  *((_QWORD *)&v52 + 1) = 44LL;
  v31 = 0;
  v32 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v31 = 3;
    v32 = 0;
    v4 = 1;
  }
  *(_OWORD *)v50 = *(_OWORD *)v46;
  *(_OWORD *)v51 = v52;
  v47 = *(__m128i *)&off_180374470;
  LOWORD(v44) = v4;
  HIWORD(v44) = v32;
  v45 = v31;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v87,
    1024,
    (__int64)&v44,
    &v47,
    (__m128i *)v51,
    0,
    (__m128i *)v50,
    0);
  v33 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v87);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v87,
    v34,
    v35,
    v36);
  v46[0] = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v37 = (GetTickCount64() - *((_QWORD *)this + 38)) / 0x3E8;
  if ( v37 > 0xFFFFFFFF )
    LODWORD(v37) = -1;
  v44 = v37;
  *(_DWORD *)Src = v37;
  v58 = 0uLL;
  v59 = 0uLL;
  v60 = 0uLL;
  v61 = 0uLL;
  *(_QWORD *)&v62 = 0LL;
  DWORD2(v62) = 0;
  WORD6(v62) = 0;
  v38 = (__int64 *)**((_QWORD **)this + 39);
  while ( !*((_BYTE *)v38 + 25) )
  {
    if ( (unsigned int)(*((_DWORD *)v38 + 17) + *((_DWORD *)v38 + 18)) >= v6
      || *((unsigned __int16 *)v38 + 44) >= v13
      || *((float *)v38 + 20) >= (float)(int)v20
      || *((unsigned __int16 *)v38 + 47) >= v27
      || *((unsigned int *)v38 + 16) >= v33 )
    {
      v81 = (GUID)*((_OWORD *)v38 + 2);
      v82 = *((_OWORD *)v38 + 3);
      v83 = *((_OWORD *)v38 + 4);
      v84 = *((_OWORD *)v38 + 5);
      v85 = *((_OWORD *)v38 + 6);
      v86 = *((_OWORD *)v38 + 7);
      lambda_a80d0590c317aefc463d4c80dc976499_::operator()(Src, &v81);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(&v58, v38 + 6);
    }
    v39 = (__int64 **)v38[2];
    if ( *((_BYTE *)v39 + 25) )
    {
      for ( i = (__int64 *)v38[1]; !*((_BYTE *)i + 25) && v38 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v38 = i;
      v38 = i;
    }
    else
    {
      v38 = (__int64 *)v38[2];
      for ( j = *v39; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v38 = j;
    }
  }
  v81 = GUID_NULL;
  v82 = v58;
  v83 = v59;
  v84 = v60;
  v85 = v61;
  v86 = v62;
  lambda_a80d0590c317aefc463d4c80dc976499_::operator()(Src, &v81);
  LODWORD(v52) = *((_DWORD *)this + 80);
  *(_DWORD *)Src = 0;
  if ( BYTE4(qword_18045929A) )
  {
    ScenarioStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioStorage(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        0);
    *(_DWORD *)Src = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioStorage *))(*(_QWORD *)ScenarioStorage
                                                                                                  + 32LL))(ScenarioStorage);
  }
  *(_QWORD *)v54 = L"UsageAnalyzer_ScenarioStatsOverall_1";
  *(_QWORD *)&v54[2] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v88,
    (__int64)v54,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)v56 = L"CurrentLoadedScenarioCount";
  *(_QWORD *)&v56[2] = 26LL;
  v67[0] = (__int64)L"CurrentLoadedScenarioCount";
  v67[1] = 26LL;
  *(_OWORD *)v54 = *(_OWORD *)v90;
  JsonBuilder::AddValue(v89, &v80, 0, (__int64)v54, (char *)v67, 0xF6u, 4u, Src);
  *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( *(_QWORD *)Src && v91 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v88,
      &v71,
      (__int64)v90,
      (__m128i *)v56,
      Src);
  *(_QWORD *)v63 = L"SeenScenarioCount";
  *(_QWORD *)&v63[2] = 17LL;
  v68[0] = (__int64)L"SeenScenarioCount";
  v68[1] = 17LL;
  *(_OWORD *)v56 = *(_OWORD *)v90;
  JsonBuilder::AddValue(v89, &v72, 0, (__int64)v56, (char *)v68, 0xF6u, 4u, (char *)&v52);
  *(_QWORD *)&v52 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( (_QWORD)v52 && v91 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v88,
      &v73,
      (__int64)v90,
      (__m128i *)v63,
      &v52);
  v64.m128i_i64[0] = (__int64)L"TotalEventCount";
  v64.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v88,
    (__int64)v90,
    &v64,
    (char *)this + 284);
  v65.m128i_i64[0] = (__int64)L"WakingEventCount";
  v65.m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v88,
    (__int64)v90,
    &v65,
    (char *)this + 288);
  v66.m128i_i64[0] = (__int64)L"SpuriousEventCount";
  v66.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v88,
    (__int64)v90,
    &v66,
    (char *)this + 292);
  *(_QWORD *)v55 = L"DefCacheMissCount";
  *(_QWORD *)&v55[2] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v88,
    (__int64)v90,
    (__m128i *)v55,
    (char *)this + 296);
  *(_QWORD *)v57 = L"InEventThresholdSkip";
  *(_QWORD *)&v57[2] = 20LL;
  v69[0] = (__int64)L"InEventThresholdSkip";
  v69[1] = 20LL;
  *(_OWORD *)v55 = *(_OWORD *)v90;
  JsonBuilder::AddValue(v89, &v74, 0, (__int64)v55, (char *)v69, 0xF6u, 8u, v53);
  *(_QWORD *)v53 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( *(_QWORD *)v53 && v91 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v88,
      &v75,
      (__int64)v90,
      (__m128i *)v57,
      v53);
  v47.m128i_i64[0] = (__int64)L"UploadThresholdSkip";
  v47.m128i_i64[1] = 19LL;
  v70[0] = (__int64)L"UploadThresholdSkip";
  v70[1] = 19LL;
  *(_OWORD *)v57 = *(_OWORD *)v90;
  JsonBuilder::AddValue(v89, &v76, 0, (__int64)v57, (char *)v70, 0xF6u, 8u, (char *)&v49);
  *(_QWORD *)&v49 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( (_QWORD)v49 && v91 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v88,
      &v77,
      (__int64)v90,
      &v47,
      &v49);
  *(_QWORD *)v50 = L"TimeCoveredSec";
  *(_QWORD *)&v50[2] = 14LL;
  v51[0] = (__int64)L"TimeCoveredSec";
  v51[1] = 14LL;
  v47 = *(__m128i *)v90;
  JsonBuilder::AddValue(v89, &v78, 0, (__int64)&v47, (char *)v51, 0xF6u, 4u, (char *)&v44);
  *(_QWORD *)&v49 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
  if ( (_QWORD)v49 && v91 )
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v88,
      &v79,
      (__int64)v90,
      (__m128i *)v50,
      &v49);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v88,
    0);
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v43 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)&v58);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v43;
  *((_QWORD *)this + 37) = *(_QWORD *)(v43 + 16);
  *((_QWORD *)this + 38) = *(_QWORD *)(v43 + 24);
  if ( (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312) != (Microsoft::Diagnostics::UsageAnalyzer *)(v43 + 32) )
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::_Move_assign();
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>(&v60);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v88);
  _Mtx_unlock(v46[0]);
}
