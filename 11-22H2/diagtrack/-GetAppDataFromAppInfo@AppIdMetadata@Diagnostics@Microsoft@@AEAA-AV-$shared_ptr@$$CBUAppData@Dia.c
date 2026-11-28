/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18004C9F4
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18004BE6C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18004C8EC (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180007FA4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180008068 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800412C4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800412C4.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800428DC (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18004D940 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050360 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A9530 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9AAC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD6BC (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800E2B54 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800F0AF0 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F3D18 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180102288 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ??$?0$$V@?$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180103350 (--$-0$$V@-$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x18021C55C (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021C898 (-PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=19
__int64 *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
        const wchar_t *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // r12
  unsigned __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _WORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  unsigned __int64 last_of; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // r11
  int v23; // edx
  __int64 v24; // rsi
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // r13
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rax
  __int64 ModernAppExpId; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  const WCHAR *v37; // rax
  const WCHAR *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // r8
  const char *v44; // r9
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // r8
  const char *v48; // r9
  __int64 v49; // r8
  const char *v50; // r9
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  const WCHAR *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int64 v60; // r8
  const char *v61; // r9
  __int64 v62; // r8
  const char *v63; // r9
  __int64 v64; // r8
  const char *v65; // r9
  __int64 v66; // r8
  const char *v67; // r9
  __int64 v68; // rbx
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  char v71[8]; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v72; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v73; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v74; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v75; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  __int16 v78; // [rsp+88h] [rbp-78h]
  __int128 v79; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v80; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v81; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v82; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v83; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v84; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v85; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v86; // [rsp+100h] [rbp+0h] BYREF
  __int64 v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  __int128 v89; // [rsp+120h] [rbp+20h] BYREF
  __m128i v90; // [rsp+130h] [rbp+30h] BYREF
  __int128 v91; // [rsp+140h] [rbp+40h] BYREF
  __m128i v92; // [rsp+150h] [rbp+50h] BYREF
  __m128i v93; // [rsp+160h] [rbp+60h] BYREF
  __m128i v94; // [rsp+170h] [rbp+70h] BYREF
  __int128 v95; // [rsp+180h] [rbp+80h] BYREF
  __int128 v96; // [rsp+190h] [rbp+90h] BYREF
  __int128 v97; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v98[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v99[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v100[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v101[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v102[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v103[16]; // [rsp+200h] [rbp+100h] BYREF
  char v104[16]; // [rsp+210h] [rbp+110h] BYREF
  char v105[16]; // [rsp+220h] [rbp+120h] BYREF
  char v106[16]; // [rsp+230h] [rbp+130h] BYREF
  char v107[16]; // [rsp+240h] [rbp+140h] BYREF
  char v108[16]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v109[4]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v110[2]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v111; // [rsp+290h] [rbp+190h]
  unsigned __int64 v112; // [rsp+298h] [rbp+198h]
  _QWORD v113[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v114; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v115; // [rsp+2B8h] [rbp+1B8h]
  _QWORD v116[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v117; // [rsp+2D0h] [rbp+1D0h]
  __int64 v118; // [rsp+2D8h] [rbp+1D8h]
  __int16 v119[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v120; // [rsp+300h] [rbp+200h]
  __int64 v121; // [rsp+308h] [rbp+208h]
  _QWORD v122[4]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v123[4]; // [rsp+330h] [rbp+230h] BYREF
  __int16 Src[16]; // [rsp+350h] [rbp+250h] BYREF
  int v125; // [rsp+370h] [rbp+270h]
  __int64 v126; // [rsp+378h] [rbp+278h]
  __int16 v127[16]; // [rsp+380h] [rbp+280h] BYREF
  int v128; // [rsp+3A0h] [rbp+2A0h]
  __int64 v129; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v130[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v131[4]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v132[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _QWORD v133[4]; // [rsp+410h] [rbp+310h] BYREF
  _QWORD v134[4]; // [rsp+430h] [rbp+330h] BYREF
  _QWORD v135[4]; // [rsp+450h] [rbp+350h] BYREF
  _BYTE v136[32]; // [rsp+470h] [rbp+370h] BYREF
  _QWORD v137[4]; // [rsp+490h] [rbp+390h] BYREF
  _QWORD v138[4]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _QWORD v139[4]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v74 = a1;
  v72 = (const WCHAR *)operator new(0xA8uLL);
  v6 = std::_Ref_count_obj2<Microsoft::Diagnostics::AppData>::_Ref_count_obj2<Microsoft::Diagnostics::AppData>(v72);
  v87 = v6 + 16;
  v88 = v6;
  std::wstring::wstring(v130, L"_");
  std::wstring::wstring(v135, L"U:");
  std::wstring::wstring(v134, L"W:");
  std::wstring::operator std::wstring_view(a3, &v73);
  v122[0] = 0LL;
  v122[2] = 0LL;
  v122[3] = 7LL;
  v7 = v73.m128i_u64[1];
  v8 = v73.m128i_i64[0];
  v9 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v73.m128i_i64[0], v73.m128i_i64[1], -1LL, 92LL);
  if ( v9 != v10 && v9 < v7 )
  {
    std::wstring_view::substr(&v73, v103, v9 + 1, v10);
    std::wstring::assign<std::wstring_view,0>(v122);
  }
  v89 = *(_OWORD *)std::wstring::operator std::wstring_view(v130, v104);
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v122, v11, &v89);
  std::wstring::wstring(Src, &LocaleName);
  v125 = 0x200000;
  v126 = 0LL;
  v12 = Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v136, *(unsigned int *)(a3 + 100));
  v90 = *(__m128i *)std::wstring::operator std::wstring_view(v12, v106);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v90, v13, v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v136);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  LOBYTE(v75) = 1;
  *(_DWORD *)((char *)&v75 + 2) = 0x10000;
  HIWORD(v75) = 32;
  v76 = 0LL;
  v91 = v75;
  v15 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, &v91);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, *(_DWORD *)(a3 + 96));
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  v92 = *(__m128i *)std::wstring::operator std::wstring_view(v122, v105);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v92, v16, v17);
  std::wstring::wstring(v119, &LocaleName);
  v120 = 0x200000;
  v121 = 0LL;
  std::wstring::wstring(v127, &LocaleName);
  v128 = 0x200000;
  v129 = 0LL;
  std::wstring::operator std::wstring_view(a3 + 32, &v93);
  std::wstring::wstring(v113, &v93);
  std::wstring::operator std::wstring_view(a3 + 64, &v94);
  std::wstring::wstring(v131, &v94);
  if ( v114 )
  {
    *(_WORD *)(v6 + 112) = 2;
    v116[0] = 0LL;
    v117 = 0LL;
    v118 = 7LL;
    v110[0] = 0LL;
    v111 = 0LL;
    v112 = 7LL;
    std::wstring::find_first_of(v113, 95LL, 0LL);
    last_of = std::wstring::find_last_of(v113, 95LL);
    v24 = (unsigned int)(v23 - 92);
    if ( v22 != -1LL && last_of != -1LL )
    {
      v25 = v22 + 1;
      if ( v22 + 1 < v114 )
      {
        v26 = last_of + 1;
        if ( last_of + 1 < v114 )
        {
          if ( last_of >= v22 )
          {
            if ( last_of > v22 )
            {
              v28 = std::wstring::substr(v113, v137, v22 + 1, last_of - v22 - 1);
              std::wstring::operator=((__int64)v116, (__int64)v28);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v137);
              v29 = std::wstring::substr(v113, v139, v26, 0xFFFFFFFFFFFFFFFFuLL);
              std::wstring::operator=((__int64)v110, (__int64)v29);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v139);
              if ( *(_WORD *)(v6 + 160) == (_WORD)v24 && v111 )
              {
                v30 = std::wstring::wstring(v109, (__int64)v110);
                *(_WORD *)(v6 + 160) = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v31, v30);
              }
              v32 = std::wstring::substr(v113, v138, 0LL, v25);
              std::operator+<wchar_t>(v133, v32, v110);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v138);
              *(_QWORD *)&v79 = L"APP";
              *((_QWORD *)&v79 + 1) = v24;
              v95 = *(_OWORD *)std::wstring::operator std::wstring_view(v133, v107);
              v96 = v79;
              ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(v74, v132, &v96, &v95);
              std::wstring::operator=(v6 + 80, ModernAppExpId);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v132);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v133);
            }
          }
          else
          {
            if ( (unsigned int)dword_18044F228 > 2 )
            {
              *(_QWORD *)&v79 = "GetAppDataFromAppInfo";
              v74 = (const wchar_t *)"lastUnderscore >= firstUnderscore";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v19,
                (int)&unk_1803E353E,
                v20,
                v21,
                &v74,
                (const wchar_t **)&v79);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
        }
      }
      v8 = v73.m128i_i64[0];
    }
    if ( *(_WORD *)(v6 + 160) == (_WORD)v24
      && (unsigned int)dword_18044F228 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 1LL) )
    {
      v37 = (const WCHAR *)v110;
      if ( v112 >= 8 )
        v37 = (const WCHAR *)v110[0];
      v80 = v37;
      v38 = (const WCHAR *)v113;
      if ( v115 >= 8 )
        v38 = (const WCHAR *)v113[0];
      v72 = v38;
      v77 = v8;
      v78 = 2 * v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v34,
        (int)&unk_1803ED674,
        v35,
        v36,
        &v77,
        &v72,
        &v80);
    }
    v97 = *(_OWORD *)std::wstring::operator std::wstring_view(v130, v108);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v113, v39, &v97);
    v84 = *(__m128i *)std::wstring::operator std::wstring_view(v130, v123);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v131, v40, &v84);
    v85 = *(__m128i *)std::wstring::operator std::wstring_view(v135, v101);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v85, v41, v42);
    v86 = *(__m128i *)std::wstring::operator std::wstring_view(v113, v100);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v86, v43, v44);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v119,
      0x21u);
    v81 = *(__m128i *)std::wstring::operator std::wstring_view(v131, v102);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v81, v45, v46);
    v82 = *(__m128i *)std::wstring::operator std::wstring_view(v116, v98);
    Microsoft::Diagnostics::WideStringStream::AppendString(v127, &v82, v47, v48);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v127,
      0x21u);
    v83 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v99);
    Microsoft::Diagnostics::WideStringStream::AppendString(v127, &v83, v49, v50);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
    v51 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v116;
  }
  else
  {
    *(_WORD *)(v6 + 112) = 1;
    v123[0] = 0LL;
    v123[2] = 0LL;
    v123[3] = 7LL;
    v116[0] = 0LL;
    v117 = 0LL;
    v118 = 7LL;
    v110[0] = 0LL;
    v111 = 0LL;
    v112 = 7LL;
    v83 = v73;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v83, v123, v116, v71, v110);
    if ( *(_WORD *)(v6 + 160) == 3 )
    {
      if ( v111 )
      {
        v52 = std::wstring::wstring(v132, (__int64)v110);
        *(_WORD *)(v6 + 160) = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v53, v52);
      }
      if ( *(_WORD *)(v6 + 160) == 3
        && (unsigned int)dword_18044F228 > 5
        && (unsigned __int8)tlgKeywordOn(&dword_18044F228, 1LL) )
      {
        v57 = (const WCHAR *)v110;
        if ( v112 >= 8 )
          v57 = (const WCHAR *)v110[0];
        v72 = v57;
        v77 = v8;
        v78 = 2 * v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
          v54,
          (int)&unk_1803ED6D9,
          v55,
          v56,
          &v77,
          &v72);
      }
    }
    if ( v71[0] )
      *(_QWORD *)(v6 + 120) = GetTickCount64() + 86400000;
    v82 = *(__m128i *)std::wstring::operator std::wstring_view(v134, v99);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v82, v58, v59);
    v81 = *(__m128i *)std::wstring::operator std::wstring_view(v123, v98);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v81, v60, v61);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v119,
      0x21u);
    v86 = *(__m128i *)std::wstring::operator std::wstring_view(v116, v102);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v86, v62, v63);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v119,
      0x21u);
    v85 = *(__m128i *)std::wstring::operator std::wstring_view(v122, v100);
    Microsoft::Diagnostics::WideStringStream::AppendString(v119, &v85, v64, v65);
    v84 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v101);
    Microsoft::Diagnostics::WideStringStream::AppendString(v127, &v84, v66, v67);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v116);
    v51 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v123;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v51);
  std::wstring::operator=(v6 + 16, (__int64)v119);
  std::wstring::operator=(v6 + 48, (__int64)v127);
  v68 = v87;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804591D0 + 1, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager) )
      std::wstring::assign<std::wstring_view,0>((void *)(v68 + 112));
  }
  *a2 = v68;
  a2[1] = v6;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v131);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v113);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v127);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v119);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v122);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v134);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v135);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v130);
  return a2;
}
