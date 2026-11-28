/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x18002931C
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180029238 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180042724 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180025A54 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003EE1C (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800B1A20 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800B71D0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B71D0.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B7514 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x1800B94AC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x18012E7A0 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18012EEB0 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180137DCC (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013A5D0 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18013C2F8 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801454A8 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1801461C8 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rdx
  __int64 *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int64 last_of; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 v25; // r11
  __int64 v26; // r14
  unsigned __int64 v27; // rbx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 ModernAppExpId; // rax
  _QWORD *v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v42; // rcx
  _QWORD *v43; // rax
  __int128 *v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  __int64 v48; // rbx
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  _BYTE v51[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int128 v55; // [rsp+60h] [rbp-A0h]
  __int128 v56; // [rsp+70h] [rbp-90h]
  __int128 v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+A0h] [rbp-60h]
  __int128 v60; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v62[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v65; // [rsp+100h] [rbp+0h]
  __int128 v66; // [rsp+110h] [rbp+10h]
  __int128 v67; // [rsp+120h] [rbp+20h]
  __int128 v68; // [rsp+130h] [rbp+30h]
  __int128 v69; // [rsp+140h] [rbp+40h]
  __int128 v70; // [rsp+150h] [rbp+50h]
  __int128 v71; // [rsp+160h] [rbp+60h]
  _QWORD v72[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v73[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v74; // [rsp+190h] [rbp+90h]
  __int128 v75; // [rsp+1A0h] [rbp+A0h]
  _OWORD v76[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v77[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v78; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v79; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v80[16]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v81[2]; // [rsp+220h] [rbp+120h] BYREF
  __int64 v82; // [rsp+230h] [rbp+130h]
  unsigned __int64 v83; // [rsp+238h] [rbp+138h]
  _QWORD v84[2]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int64 v85; // [rsp+250h] [rbp+150h]
  unsigned __int64 v86; // [rsp+258h] [rbp+158h]
  _QWORD v87[2]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v88; // [rsp+270h] [rbp+170h]
  unsigned __int64 v89; // [rsp+278h] [rbp+178h]
  _QWORD v90[2]; // [rsp+280h] [rbp+180h] BYREF
  __int64 v91; // [rsp+290h] [rbp+190h]
  unsigned __int64 v92; // [rsp+298h] [rbp+198h]
  _QWORD Src[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v94; // [rsp+2B0h] [rbp+1B0h]
  unsigned __int64 v95; // [rsp+2B8h] [rbp+1B8h]
  int v96; // [rsp+2C0h] [rbp+1C0h]
  __int64 v97; // [rsp+2C8h] [rbp+1C8h]
  __int128 v98; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v99; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v100; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v101[32]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v102; // [rsp+310h] [rbp+210h]
  __int64 v103; // [rsp+318h] [rbp+218h]
  _QWORD v104[4]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v105[32]; // [rsp+340h] [rbp+240h] BYREF
  int v106; // [rsp+360h] [rbp+260h]
  __int64 v107; // [rsp+368h] [rbp+268h]
  _QWORD v108[4]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v109[4]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v110[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v111[32]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v112[32]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v113[32]; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v114[32]; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v115[32]; // [rsp+450h] [rbp+350h] BYREF

  *(_QWORD *)&v52 = a2;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v62);
  std::wstring::wstring(v90, L"_");
  std::wstring::wstring(v110, L"U:");
  std::wstring::wstring(v109, L"W:");
  v6 = a3[2];
  v7 = a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v7 = (__int64 *)*a3;
  *(_QWORD *)&v61 = v7;
  *((_QWORD *)&v61 + 1) = v6;
  v88 = 0LL;
  v89 = 7LL;
  LOWORD(v87[0]) = 0;
  v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v7, v6, -1LL, 92LL);
  if ( v8 != -1LL && v8 < v9 )
  {
    std::wstring_view::substr(&v61, v80, v8 + 1, -1LL);
    std::wstring::assign<std::wstring_view,0>(v87);
  }
  v10 = v90;
  if ( v92 >= 8 )
    v10 = (_QWORD *)v90[0];
  *(_QWORD *)&v69 = v10;
  *((_QWORD *)&v69 + 1) = v91;
  v76[0] = v69;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)v87, v9, (__int64)v76);
  std::wstring::wstring(Src, &LocaleName);
  v96 = 0x200000;
  v97 = 0LL;
  v11 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v111, *((unsigned int *)a3 + 25));
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  *(_QWORD *)&v70 = v11;
  *((_QWORD *)&v70 + 1) = v12;
  v76[1] = v70;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v111);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  LOBYTE(v53) = 1;
  *(_DWORD *)((char *)&v53 + 2) = 0x10000;
  HIWORD(v53) = 32;
  v54 = 0LL;
  v77[0] = v53;
  v13 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, v77);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u);
  v14 = v87;
  if ( v89 >= 8 )
    v14 = (_QWORD *)v87[0];
  *(_QWORD *)&v71 = v14;
  *((_QWORD *)&v71 + 1) = v88;
  v77[1] = v71;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  std::wstring::wstring(v101, &LocaleName);
  v102 = 0x200000;
  v103 = 0LL;
  std::wstring::wstring(v105, &LocaleName);
  v106 = 0x200000;
  v107 = 0LL;
  v15 = a3 + 4;
  v16 = a3[6];
  if ( (unsigned __int64)a3[7] >= 8 )
    v15 = (_QWORD *)*v15;
  v72[0] = v15;
  v72[1] = v16;
  std::wstring::wstring(v84, v72);
  v17 = a3 + 8;
  v18 = v17[2];
  if ( v17[3] >= 8uLL )
    v17 = (_QWORD *)*v17;
  v73[0] = v17;
  v73[1] = v18;
  std::wstring::wstring(v104, v73);
  v19 = v62[0];
  if ( v85 )
  {
    *(_WORD *)(v62[0] + 96LL) = 2;
    v82 = 0LL;
    v83 = 7LL;
    LOWORD(v81[0]) = 0;
    std::wstring::find_first_of(v84, 95LL, 0LL);
    last_of = std::wstring::find_last_of(v84, 95LL);
    if ( v25 != -1LL && last_of != -1LL )
    {
      v26 = v25 + 1;
      if ( v25 + 1 < v85 )
      {
        v27 = last_of + 1;
        if ( last_of + 1 < v85 )
        {
          if ( last_of >= v25 )
          {
            if ( last_of > v25 )
            {
              v29 = std::wstring::substr(v84, v115, v25 + 1, last_of - v25 - 1);
              std::wstring::operator=(v81, v29);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v115);
              v30 = std::wstring::substr(v84, v113, v27, -1LL);
              v31 = std::wstring::substr(v84, v112, 0LL, v26);
              std::operator+<wchar_t>(v108, v31, v30);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v112);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v113);
              v32 = v108;
              if ( v108[3] >= 8uLL )
                v32 = (_QWORD *)v108[0];
              *(_QWORD *)&v52 = v32;
              *((_QWORD *)&v52 + 1) = v108[2];
              *(_QWORD *)&v60 = L"APP";
              *((_QWORD *)&v60 + 1) = 3LL;
              v78 = v52;
              v79 = v60;
              ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v114, &v79, &v78);
              std::wstring::operator=(v19 + 64, ModernAppExpId);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v114);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v108);
            }
          }
          else
          {
            if ( (unsigned int)dword_1803FB270 > 2 )
            {
              *(_QWORD *)&v60 = "GetAppDataFromAppInfo";
              *(_QWORD *)&v52 = "lastUnderscore >= firstUnderscore";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v22,
                (unsigned __int8 *)&unk_18039A1E5,
                v23,
                v24,
                (const wchar_t **)&v52,
                (const wchar_t **)&v60);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
          }
        }
      }
    }
    v34 = v90;
    if ( v92 >= 8 )
      v34 = (_QWORD *)v90[0];
    *(_QWORD *)&v74 = v34;
    *((_QWORD *)&v74 + 1) = v91;
    v98 = v74;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)v84, v21, (__int64)&v98);
    v36 = v90;
    if ( v92 >= 8 )
      v36 = (_QWORD *)v90[0];
    *(_QWORD *)&v75 = v36;
    *((_QWORD *)&v75 + 1) = v91;
    v64 = v75;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)v104, v35, (__int64)&v64);
    v37 = v110;
    if ( v110[3] >= 8uLL )
      v37 = (_QWORD *)v110[0];
    *(_QWORD *)&v55 = v37;
    *((_QWORD *)&v55 + 1) = v110[2];
    v65 = v55;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    v38 = v84;
    if ( v86 >= 8 )
      v38 = (_QWORD *)v84[0];
    *(_QWORD *)&v56 = v38;
    *((_QWORD *)&v56 + 1) = v85;
    v66 = v56;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v101,
      0x21u);
    v39 = v104;
    if ( v104[3] >= 8uLL )
      v39 = (_QWORD *)v104[0];
    *(_QWORD *)&v57 = v39;
    *((_QWORD *)&v57 + 1) = v104[2];
    v67 = v57;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    v40 = v81;
    if ( v83 >= 8 )
      v40 = (_QWORD *)v81[0];
    *(_QWORD *)&v58 = v40;
    *((_QWORD *)&v58 + 1) = v82;
    v68 = v58;
    Microsoft::Diagnostics::WideStringStream::AppendString(v105);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v105,
      0x21u);
    v41 = Src;
    if ( v95 >= 8 )
      v41 = (_QWORD *)Src[0];
    *(_QWORD *)&v59 = v41;
    *((_QWORD *)&v59 + 1) = v94;
    v63 = v59;
    Microsoft::Diagnostics::WideStringStream::AppendString(v105);
    v42 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v81;
  }
  else
  {
    *(_WORD *)(v62[0] + 96LL) = 1;
    v99 = 0LL;
    v100 = 7LL;
    LOWORD(v98) = 0;
    v82 = 0LL;
    v83 = 7LL;
    LOWORD(v81[0]) = 0;
    v63 = v61;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v63, &v98, v81, v51);
    if ( v51[0] )
      *(_QWORD *)(v19 + 104) = GetTickCount64() + 86400000;
    v43 = v109;
    if ( v109[3] >= 8uLL )
      v43 = (_QWORD *)v109[0];
    *(_QWORD *)&v59 = v43;
    *((_QWORD *)&v59 + 1) = v109[2];
    v68 = v59;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    v44 = &v98;
    if ( v100 >= 8 )
      v44 = (__int128 *)v98;
    *(_QWORD *)&v58 = v44;
    *((_QWORD *)&v58 + 1) = v99;
    v67 = v58;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v101,
      0x21u);
    v45 = v81;
    if ( v83 >= 8 )
      v45 = (_QWORD *)v81[0];
    *(_QWORD *)&v57 = v45;
    *((_QWORD *)&v57 + 1) = v82;
    v66 = v57;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v101,
      0x21u);
    v46 = v87;
    if ( v89 >= 8 )
      v46 = (_QWORD *)v87[0];
    *(_QWORD *)&v56 = v46;
    *((_QWORD *)&v56 + 1) = v88;
    v65 = v56;
    Microsoft::Diagnostics::WideStringStream::AppendString(v101);
    v47 = Src;
    if ( v95 >= 8 )
      v47 = (_QWORD *)Src[0];
    *(_QWORD *)&v55 = v47;
    *((_QWORD *)&v55 + 1) = v94;
    v64 = v55;
    Microsoft::Diagnostics::WideStringStream::AppendString(v105);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v81);
    v42 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v98;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v42);
  std::wstring::operator=(v19, v101);
  std::wstring::operator=(v19 + 32, v105);
  v48 = v62[0];
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AC0, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager) )
      std::wstring::assign<std::wstring_view,0>((void *)(v48 + 112));
  }
  *a2 = v48;
  a2[1] = v62[1];
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v84);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v101);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v87);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v109);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v90);
  return a2;
}
