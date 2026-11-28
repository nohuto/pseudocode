/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801EE7E4
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ConvertToJsonUInt_unsigned_short_ @ 0x1800225E4 (ConvertToJsonUInt_unsigned_short_.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18004DAC0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800C5EDC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C7980 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CF540 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1800D2118 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x1800DDD0C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800E2B54 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180109CDC (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x180155738 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801EE744 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1801F0C08 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 *     ?SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801F234C (-SetDataCategory@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801F23AC (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x18028A4E0 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::IAsimovEvent **__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        Microsoft::Diagnostics::IAsimovEvent **a1,
        __m128i *a2,
        __int64 *a3,
        __int64 a4,
        char a5)
{
  JsonValue *v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  JsonValue *v14; // rcx
  char *v15; // rax
  __m128i v16; // xmm6
  bool v17; // r12
  struct _GUID *v18; // r8
  Performance *v19; // rcx
  LARGE_INTEGER *v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  JsonValue *v23; // rcx
  char v24; // al
  _QWORD *v25; // rax
  JsonValue *v26; // rcx
  char v27; // al
  Microsoft::Diagnostics::IAsimovEvent *v28; // rcx
  __int64 v29; // rcx
  bool Unchecked; // dl
  char v31; // al
  __int64 v32; // rcx
  char v33; // dl
  char v34; // al
  __int64 v35; // rcx
  bool v36; // dl
  char v37; // al
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  bool v43; // dl
  char v44; // al
  __int64 v45; // rbx
  __m128i v46; // xmm6
  char v47; // bl
  __int64 EventTimestampFromJson; // rax
  Microsoft::Diagnostics::IAsimovEvent *v49; // rcx
  unsigned __int64 TickCount64; // rax
  const char *v51; // r9
  __int64 v52; // rdx
  __int64 v53; // r8
  const char *v54; // r9
  int v56; // [rsp+28h] [rbp-E0h]
  __m128i v57; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v58; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v59; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v60[2]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v61[3]; // [rsp+70h] [rbp-98h] BYREF
  int v62; // [rsp+88h] [rbp-80h]
  unsigned int v63[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  __m128i v64; // [rsp+98h] [rbp-70h] BYREF
  __m128i v65; // [rsp+A8h] [rbp-60h]
  __m128i v66; // [rsp+B8h] [rbp-50h]
  __m128i v67; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v68; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v69; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v70; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v71; // [rsp+108h] [rbp+0h] BYREF
  __m128i v72; // [rsp+118h] [rbp+10h] BYREF
  __m128i v73; // [rsp+128h] [rbp+20h]
  __m128i v74; // [rsp+138h] [rbp+30h] BYREF
  __m128i v75; // [rsp+148h] [rbp+40h] BYREF
  __m128i v76; // [rsp+158h] [rbp+50h] BYREF
  __m128i v77; // [rsp+168h] [rbp+60h] BYREF
  __m128i v78[2]; // [rsp+178h] [rbp+70h] BYREF
  __m128i v79; // [rsp+198h] [rbp+90h] BYREF
  __m128i v80; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v81; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v82; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i v83; // [rsp+1D8h] [rbp+D0h] BYREF
  __m128i v84; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v85; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128i v86; // [rsp+208h] [rbp+100h] BYREF
  __m128i v87; // [rsp+218h] [rbp+110h] BYREF
  __m128i v88; // [rsp+228h] [rbp+120h] BYREF
  __m128i v89; // [rsp+238h] [rbp+130h] BYREF
  __m128i v90; // [rsp+248h] [rbp+140h] BYREF
  __m128i v91; // [rsp+258h] [rbp+150h] BYREF
  __m128i v92; // [rsp+268h] [rbp+160h] BYREF
  __m128i v93; // [rsp+278h] [rbp+170h] BYREF
  __m128i v94; // [rsp+288h] [rbp+180h] BYREF
  __m128i v95; // [rsp+298h] [rbp+190h] BYREF
  __m128i v96; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v97; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v98; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v99; // [rsp+2D8h] [rbp+1D0h] BYREF
  __m128i v100; // [rsp+2E8h] [rbp+1E0h] BYREF
  __m128i v101; // [rsp+2F8h] [rbp+1F0h] BYREF
  Microsoft::Diagnostics::IAsimovEvent **v102; // [rsp+308h] [rbp+200h]
  __m128i v103; // [rsp+318h] [rbp+210h] BYREF
  wchar_t v104[8]; // [rsp+328h] [rbp+220h] BYREF
  _QWORD v105[4]; // [rsp+338h] [rbp+230h] BYREF
  Performance *v106[4]; // [rsp+358h] [rbp+250h] BYREF
  _QWORD v107[4]; // [rsp+378h] [rbp+270h] BYREF
  _QWORD v108[18]; // [rsp+398h] [rbp+290h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v102 = a1;
  v62 = 0;
  v58.m128i_i64[0] = (__int64)L"a";
  v58.m128i_i64[1] = 1LL;
  v103.m128i_i64[0] = (__int64)a3;
  v103.m128i_i32[2] = 0;
  v67 = v103;
  JsonBuilder::find<>((__int64)a3, &v64, (__int64)&v67, &v58);
  if ( !v64.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  if ( *(_BYTE *)(*(_QWORD *)v64.m128i_i64[0] + 4LL * v64.m128i_u32[2] + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v56);
  v103.m128i_i64[0] = (__int64)L"name";
  v103.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v58, (__int64)&v64, &v103);
  if ( !v58.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  v9 = (JsonValue *)(*(_QWORD *)v58.m128i_i64[0] + 4LL * v58.m128i_u32[2]);
  if ( *((_BYTE *)v9 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x510,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v56);
  v10 = JsonValue::Data(v9, (unsigned int *)&v59);
  v11 = (unsigned __int64)v59.m128i_u32[0] >> 1;
  v59.m128i_i64[0] = (__int64)v10;
  v59.m128i_i64[1] = v11;
  v103.m128i_i64[0] = (__int64)v10;
  v103.m128i_i64[1] = _mm_srli_si128(v59, 8).m128i_u64[0];
  v12 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v10, v103.m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  v13 = v12;
  if ( v12 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x517,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  std::wstring_view::substr(v103.m128i_i64, &v61[1], 0LL, v12);
  std::wstring_view::substr(v103.m128i_i64, &v57, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v68.m128i_i64[0] = (__int64)L"ext";
  v68.m128i_i64[1] = 3LL;
  JsonBuilder::find<>((__int64)a3, &v70, (__int64)&v64, &v68);
  if ( !v70.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  v69.m128i_i64[0] = (__int64)L"container";
  v69.m128i_i64[1] = 9LL;
  JsonBuilder::find<>((__int64)a3, &v72, (__int64)&v70, &v69);
  if ( !v72.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x521,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  v71.m128i_i64[0] = (__int64)L"type";
  v71.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)a3, (__m128i *)v104, (__int64)&v72, &v71);
  if ( !*(_DWORD *)&v104[4] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x524,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v56);
  v14 = (JsonValue *)(**(_QWORD **)v104 + 4LL * *(unsigned int *)&v104[4]);
  if ( *((_BYTE *)v14 + 7) != 0xF6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x525,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v56);
  v15 = JsonValue::Data(v14, 0LL);
  *(_DWORD *)v15 |= *(_DWORD *)(a4 + 344) << 8;
  *(_OWORD *)v104 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v16 = *(__m128i *)&v61[1];
  v17 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v61[1], (__int64 *)v104) == 0;
  v103 = a2[3];
  if ( *(_OWORD *)&v103 == *(_OWORD *)&GUID_NULL )
  {
    *(GUID *)v104 = GUID_NULL;
    std::wstring::wstring(v106, (const void *)v16.m128i_i64[0], _mm_srli_si128(v16, 8).m128i_u64[0]);
    v19 = (Performance *)v106;
    if ( v106[3] >= (Performance *)8 )
      v19 = v106[0];
    if ( (int)Performance::NameToGuid(v19, v104, v18) >= 0 )
      v103 = *(__m128i *)v104;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
  }
  *(__m128i *)&v61[1] = v16;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v108, &v103, (__m128i *)&v61[1], &v57);
  v20 = (LARGE_INTEGER *)operator new(0x450uLL);
  v59.m128i_i64[0] = (__int64)v20;
  *(_OWORD *)&v20->LowPart = 0LL;
  v20[1].LowPart = 1;
  v20[1].HighPart = 1;
  v20->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    v20 + 2,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v108);
  *a1 = (Microsoft::Diagnostics::IAsimovEvent *)&v20[2];
  a1[1] = (Microsoft::Diagnostics::IAsimovEvent *)v20;
  v62 = 3;
  v105[0] = 0LL;
  v105[2] = 0LL;
  v105[3] = 7LL;
  v74.m128i_i64[0] = (__int64)L"ag";
  v74.m128i_i64[1] = 2LL;
  v73.m128i_i64[0] = (__int64)a3;
  v73.m128i_i32[2] = 0;
  v57 = v73;
  JsonBuilder::find<>((__int64)a3, &v58, (__int64)&v57, &v74);
  if ( v58.m128i_i32[2] )
  {
    if ( *(_BYTE *)(*(_QWORD *)v58.m128i_i64[0] + 4LL * v58.m128i_u32[2] + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x547,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL,
        v56);
    v75.m128i_i64[0] = (__int64)L"ikey";
    v75.m128i_i64[1] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v76, (__int64)&v58, &v75);
    if ( v76.m128i_i32[2] )
    {
      v23 = (JsonValue *)(*(_QWORD *)v76.m128i_i64[0] + 4LL * v76.m128i_u32[2]);
      if ( *((_BYTE *)v23 + 7) == 0xF5 )
      {
        v65.m128i_i64[0] = (__int64)JsonValue::Data(v23, v63);
        v65.m128i_i64[1] = (unsigned __int64)v63[0] >> 1;
        v24 = 0;
      }
      else
      {
        v65 = 0uLL;
        v24 = 1;
      }
      v103 = v65;
      if ( v24 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x54D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      v25 = std::wstring::wstring(v107, (const void *)v103.m128i_i64[0], v103.m128i_u64[1]);
      std::wstring::operator=((__int64)v105, (__int64)v25);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
    }
    v77.m128i_i64[0] = (__int64)L"usid";
    v77.m128i_i64[1] = 4LL;
    JsonBuilder::find<>((__int64)a3, v78, (__int64)&v58, &v77);
    if ( v78[0].m128i_i32[2] )
    {
      v26 = (JsonValue *)(*(_QWORD *)v78[0].m128i_i64[0] + 4LL * v78[0].m128i_u32[2]);
      if ( *((_BYTE *)v26 + 7) == 0xF5 )
      {
        v66.m128i_i64[0] = (__int64)JsonValue::Data(v26, v60);
        v66.m128i_i64[1] = (unsigned __int64)v60[0] >> 1;
        v27 = 0;
      }
      else
      {
        v66 = 0uLL;
        v27 = 1;
      }
      v103 = v66;
      if ( v27 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x555,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      v28 = *a1;
      v78[1] = v103;
      v57 = v103;
      std::wstring::assign<std::wstring_view,0>((void **)v28 + 92, &v57);
    }
    v79.m128i_i64[0] = (__int64)L"irpc";
    v79.m128i_i64[1] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v80, (__int64)&v58, &v79);
    if ( v80.m128i_i32[2] )
    {
      v29 = *(_QWORD *)v80.m128i_i64[0] + 4LL * v80.m128i_u32[2];
      if ( *(_BYTE *)(v29 + 7) == 0xF9 )
      {
        Unchecked = JsonImplementType<bool>::GetUnchecked(v29);
        v31 = 0;
      }
      else
      {
        Unchecked = 0;
        v31 = 1;
      }
      if ( v31 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x55D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_BYTE *)*a1 + 698) = *((_BYTE *)*a1 + 698) & 0xEF | (16 * Unchecked);
    }
    v81.m128i_i64[0] = (__int64)L"ita";
    v81.m128i_i64[1] = 3LL;
    JsonBuilder::find<>((__int64)a3, &v82, (__int64)&v58, &v81);
    if ( v82.m128i_i32[2] )
    {
      v32 = *(_QWORD *)v82.m128i_i64[0] + 4LL * v82.m128i_u32[2];
      if ( *(_BYTE *)(v32 + 7) == 0xF9 )
      {
        v33 = JsonImplementType<bool>::GetUnchecked(v32);
        v34 = 0;
      }
      else
      {
        v33 = 0;
        v34 = 1;
      }
      if ( v34 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x565,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_BYTE *)*a1 + 697) = *((_BYTE *)*a1 + 697) & 0x7F | (v33 << 7);
    }
    v83.m128i_i64[0] = (__int64)L"rxt";
    v83.m128i_i64[1] = 3LL;
    JsonBuilder::find<>((__int64)a3, &v84, (__int64)&v58, &v83);
    if ( v84.m128i_i32[2] )
    {
      v35 = *(_QWORD *)v84.m128i_i64[0] + 4LL * v84.m128i_u32[2];
      if ( *(_BYTE *)(v35 + 7) == 0xF9 )
      {
        v36 = JsonImplementType<bool>::GetUnchecked(v35);
        v37 = 0;
      }
      else
      {
        v36 = 0;
        v37 = 1;
      }
      if ( v37 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x56D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_BYTE *)*a1 + 1064) = v36 | *((_BYTE *)*a1 + 1064) & 0xFE;
    }
    v85.m128i_i64[0] = (__int64)L"ei";
    v85.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v86, (__int64)&v58, &v85);
    if ( v86.m128i_i32[2] )
    {
      v59.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v86.m128i_i64[0] + 4LL * v86.m128i_u32[2], &v59) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x575,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_DWORD *)*a1 + 250) = v59.m128i_i32[0];
    }
    v87.m128i_i64[0] = (__int64)L"ev";
    v87.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v88, (__int64)&v58, &v87);
    if ( v88.m128i_i32[2] )
    {
      v59.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v88.m128i_i64[0] + 4LL * v88.m128i_u32[2], &v59) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x57D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_DWORD *)*a1 + 251) = v59.m128i_i32[0];
    }
    v89.m128i_i64[0] = (__int64)L"el";
    v89.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v90, (__int64)&v58, &v89);
    if ( v90.m128i_i32[2] )
    {
      v59.m128i_i8[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v90.m128i_i64[0] + 4LL * v90.m128i_u32[2], &v59) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x585,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_BYTE *)*a1 + 1016) = v59.m128i_i8[0];
    }
    v91.m128i_i64[0] = (__int64)L"ek";
    v91.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v92, (__int64)&v58, &v91);
    if ( v92.m128i_i32[2] )
    {
      *(_QWORD *)v60 = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(
              *(_QWORD *)v92.m128i_i64[0] + 4LL * v92.m128i_u32[2],
              (unsigned __int64 *)v60,
              v38,
              v39) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x58D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_QWORD *)*a1 + 96) = *(_QWORD *)v60;
    }
    v93.m128i_i64[0] = (__int64)L"kw";
    v93.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v94, (__int64)&v58, &v93);
    if ( v94.m128i_i32[2] )
    {
      *(_QWORD *)v60 = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(
              *(_QWORD *)v94.m128i_i64[0] + 4LL * v94.m128i_u32[2],
              (unsigned __int64 *)v60,
              v40,
              v41) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x595,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_QWORD *)*a1 + 126) = *(_QWORD *)v60;
    }
    v95.m128i_i64[0] = (__int64)L"nw";
    v95.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v101, (__int64)&v58, &v95);
    if ( v101.m128i_i32[2] )
    {
      v42 = *(_QWORD *)v101.m128i_i64[0] + 4LL * v101.m128i_u32[2];
      if ( *(_BYTE *)(v42 + 7) == 0xF9 )
      {
        v43 = JsonImplementType<bool>::GetUnchecked(v42);
        v44 = 0;
      }
      else
      {
        v43 = 0;
        v44 = 1;
      }
      if ( v44 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x59D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v56);
      *((_BYTE *)*a1 + 698) = (4 * v43) | *((_BYTE *)*a1 + 698) & 0xFB;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v96.m128i_i64[0] = (__int64)L"tpp";
      v96.m128i_i64[1] = 3LL;
      JsonBuilder::find<>((__int64)a3, &v97, (__int64)&v58, &v96);
      if ( v97.m128i_i32[2] )
      {
        v59.m128i_i16[0] = 0;
        if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v97.m128i_i64[0] + 4LL * v97.m128i_u32[2], &v59) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5A7,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v56);
        Microsoft::Diagnostics::IAsimovEvent::SetProduct(*a1, v59.m128i_u16[0]);
      }
      v98.m128i_i64[0] = (__int64)L"tpdc";
      v98.m128i_i64[1] = 4LL;
      JsonBuilder::find<>((__int64)a3, &v99, (__int64)&v58, &v98);
      if ( v99.m128i_i32[2] )
      {
        v59.m128i_i16[0] = 0;
        if ( !ConvertToJsonUInt_unsigned_short_(*(_QWORD *)v99.m128i_i64[0] + 4LL * v99.m128i_u32[2], &v59) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5AF,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x8007000DLL,
            v56);
        Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(*a1, v59.m128i_u16[0]);
      }
    }
    v100.m128i_i64[0] = (__int64)L"vmd";
    v100.m128i_i64[1] = 3LL;
    JsonBuilder::find<>((__int64)a3, &v67, (__int64)&v58, &v100);
    if ( v67.m128i_i32[2] )
    {
      v45 = (__int64)*a1 + 40;
      v57 = *(__m128i *)&off_180380720;
      v46 = v67;
      *(__m128i *)&v61[1] = v67;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45);
      v57 = *(__m128i *)&off_180380710;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 32);
      v57 = *(__m128i *)&off_180380740;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 64);
      v57 = *(__m128i *)&off_180380730;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 96);
      v57 = *(__m128i *)&off_1803806F0;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 128);
      v57 = *(__m128i *)&off_1803806E0;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 160);
      v57 = *(__m128i *)&off_180380700;
      *(__m128i *)&v61[1] = v46;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v61[1], &v57, 1, v45 + 192);
    }
    v57 = v58;
    JsonBuilder::erase(a3, &v61[1], (__int64)&v57);
  }
  v47 = 0;
  LOBYTE(v22) = 0;
  if ( (a2->m128i_i8[0] & 0x10) != 0 )
  {
    v47 = 1;
    if ( a5 || v17 )
      LOBYTE(v22) = 1;
  }
  *(_QWORD *)v60 = 0LL;
  v57 = v64;
  LOBYTE(v21) = v47;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(a3, &v57, v21, v22, v60);
  v49 = *a1;
  *((_QWORD *)v49 + 33) = EventTimestampFromJson;
  *((_BYTE *)v49 + 697) = *((_BYTE *)v49 + 697) & 0xF7 | (8 * (v47 ^ 1));
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1, (__int64)a3, (__int64)v105, (__int64)a2);
  if ( *(_QWORD *)v60 )
    TickCount64 = Microsoft::Diagnostics::TimeStampManager::ConvertQpcToTicks(
                    (Microsoft::Diagnostics::TimeStampManager *)&qword_180459330,
                    *(__int64 *)v60);
  else
    TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(*a1, 1, TickCount64, v51);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1, v52, v53, v54);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v108);
  return a1;
}
