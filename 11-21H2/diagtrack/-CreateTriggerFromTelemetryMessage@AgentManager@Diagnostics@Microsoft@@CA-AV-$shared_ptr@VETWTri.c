/*
 * XREFs of ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003D8D8 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180080170 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800B969C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9C08 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801214F4 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180127E50 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18012A634 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x18012AFE0 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18012EEB0 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180150244 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1801E4030 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerInst **__fastcall Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage(
        Microsoft::Diagnostics::ETWTriggerInst **a1,
        __m128i *a2,
        __int64 *a3,
        __int64 a4,
        char a5)
{
  char v9; // si
  JsonValue *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  JsonValue *v13; // rcx
  char *v14; // rax
  __m128i v15; // xmm6
  bool v16; // r13
  __int64 v17; // rax
  struct _GUID *v18; // r8
  Performance *v19; // rcx
  LARGE_INTEGER *v20; // rdi
  JsonValue *v21; // rcx
  char v22; // al
  _QWORD *v23; // rax
  JsonValue *v24; // rcx
  char v25; // al
  Microsoft::Diagnostics::ETWTriggerInst *v26; // rcx
  __int64 v27; // rcx
  bool Unchecked; // cl
  char v29; // al
  Microsoft::Diagnostics::ETWTriggerInst *v30; // rax
  __int64 v31; // rcx
  char v32; // cl
  char v33; // al
  Microsoft::Diagnostics::ETWTriggerInst *v34; // rax
  __int64 v35; // rcx
  bool v36; // cl
  char v37; // al
  Microsoft::Diagnostics::ETWTriggerInst *v38; // rax
  __int64 v39; // rcx
  bool v40; // cl
  char v41; // al
  Microsoft::Diagnostics::ETWTriggerInst *v42; // rax
  void **v43; // rbx
  __m128i v44; // xmm6
  char v45; // bl
  char *EventTimestampFromJson; // rax
  Microsoft::Diagnostics::ETWTriggerInst *v47; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v48; // rbx
  ULONGLONG TickCount64; // rax
  const char *v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  const char *v53; // r9
  int v55; // [rsp+28h] [rbp-E0h]
  __m128i v56; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v57[8]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v58[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v59; // [rsp+68h] [rbp-A0h]
  __m128i v60; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::Diagnostics::ETWTriggerInst **v61; // [rsp+88h] [rbp-80h]
  wchar_t v62[8]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v63; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v64[2]; // [rsp+B8h] [rbp-50h] BYREF
  Performance *v65[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v66; // [rsp+F0h] [rbp-18h]
  _BYTE v67[144]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v61 = a1;
  v9 = 0;
  v59 = 0;
  v63.m128i_i64[0] = (__int64)L"a";
  v63.m128i_i64[1] = 1LL;
  *(_QWORD *)v62 = a3;
  *(_DWORD *)&v62[4] = 0;
  JsonBuilder::find<>((__int64)a3, &v60, (__int64)v62, &v63);
  if ( !v60.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  if ( *(_BYTE *)(*(_QWORD *)v60.m128i_i64[0] + 4LL * v60.m128i_u32[2] + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v55);
  *(_QWORD *)v62 = L"name";
  *(_QWORD *)&v62[4] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v63, (__int64)&v60, (__m128i *)v62);
  if ( !v63.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x50F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  v10 = (JsonValue *)(*(_QWORD *)v63.m128i_i64[0] + 4LL * v63.m128i_u32[2]);
  if ( *((_BYTE *)v10 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x510,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v55);
  *(_QWORD *)v62 = JsonValue::Data(v10, (unsigned int *)&v56);
  *(_QWORD *)&v62[4] = (unsigned __int64)v56.m128i_u32[0] >> 1;
  v63.m128i_i64[0] = *(_QWORD *)v62;
  v63.m128i_i64[1] = _mm_srli_si128(*(__m128i *)v62, 8).m128i_u64[0];
  v11 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*(_WORD **)v62, v63.m128i_i64[1], 0xFFFFFFFFFFFFFFFFuLL, 46);
  v12 = v11;
  if ( v11 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x517,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  std::wstring_view::substr(v63.m128i_i64, &v58[1], 0LL, v11);
  std::wstring_view::substr(v63.m128i_i64, v64, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)v62 = L"ext";
  *(_QWORD *)&v62[4] = 3LL;
  JsonBuilder::find<>((__int64)a3, &v63, (__int64)&v60, (__m128i *)v62);
  if ( !v63.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  *(_QWORD *)v62 = L"container";
  *(_QWORD *)&v62[4] = 9LL;
  JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
  if ( !v56.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x521,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  *(_QWORD *)v62 = L"type";
  *(_QWORD *)&v62[4] = 4LL;
  JsonBuilder::find<>((__int64)a3, &v63, (__int64)&v56, (__m128i *)v62);
  if ( !v63.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x524,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007000DLL,
      v55);
  v13 = (JsonValue *)(*(_QWORD *)v63.m128i_i64[0] + 4LL * v63.m128i_u32[2]);
  if ( *((_BYTE *)v13 + 7) != 0xF6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x525,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x8007070CLL,
      v55);
  v14 = JsonValue::Data(v13, 0LL);
  *(_DWORD *)v14 |= *(_DWORD *)(a4 + 344) << 8;
  *(_OWORD *)v62 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v15 = *(__m128i *)&v58[1];
  v16 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v58[1], (__int64 *)v62) == 0;
  v63 = a2[3];
  v17 = v63.m128i_i64[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v63.m128i_i64[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v17 = v63.m128i_i64[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v17 )
  {
    *(GUID *)v62 = GUID_NULL;
    std::wstring::wstring(v65, (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
    v19 = (Performance *)v65;
    if ( v66 >= 8 )
      v19 = v65[0];
    if ( (int)Performance::NameToGuid(v19, v62, v18) >= 0 )
      v63 = *(__m128i *)v62;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  }
  *(__m128i *)&v58[1] = v15;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((__int64)v67, &v63, (__m128i *)&v58[1], v64);
  v20 = (LARGE_INTEGER *)operator new(0x440uLL);
  v56.m128i_i64[0] = (__int64)v20;
  *(_OWORD *)&v20->LowPart = 0LL;
  v20[1].LowPart = 1;
  v20[1].HighPart = 1;
  v20->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
    v20 + 2,
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)v67);
  *a1 = (Microsoft::Diagnostics::ETWTriggerInst *)&v20[2];
  a1[1] = (Microsoft::Diagnostics::ETWTriggerInst *)v20;
  v59 = 3;
  v65[2] = 0LL;
  v66 = 7LL;
  LOWORD(v65[0]) = 0;
  v56.m128i_i64[0] = (__int64)L"ag";
  v56.m128i_i64[1] = 2LL;
  *(_QWORD *)v62 = a3;
  *(_DWORD *)&v62[4] = 0;
  v64[0] = *(__m128i *)v62;
  JsonBuilder::find<>((__int64)a3, &v63, (__int64)v64, &v56);
  if ( v63.m128i_i32[2] )
  {
    if ( *(_BYTE *)(*(_QWORD *)v63.m128i_i64[0] + 4LL * v63.m128i_u32[2] + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x547,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007070CLL,
        v55);
    *(_QWORD *)v62 = L"ikey";
    *(_QWORD *)&v62[4] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v21 = (JsonValue *)(*(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2]);
      if ( *((_BYTE *)v21 + 7) == 0xF5 )
      {
        *(_QWORD *)v62 = JsonValue::Data(v21, (unsigned int *)&v56);
        *(_QWORD *)&v62[4] = (unsigned __int64)v56.m128i_u32[0] >> 1;
        v22 = 0;
      }
      else
      {
        memset(v62, 0, sizeof(v62));
        v22 = 1;
      }
      v56 = *(__m128i *)v62;
      if ( v22 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x54D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      v23 = std::wstring::wstring(v64, (const void *)v56.m128i_i64[0], v56.m128i_u64[1]);
      std::wstring::operator=((__int64)v65, (__int64)v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    }
    *(_QWORD *)v62 = L"usid";
    *(_QWORD *)&v62[4] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v24 = (JsonValue *)(*(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2]);
      if ( *((_BYTE *)v24 + 7) == 0xF5 )
      {
        *(_QWORD *)v62 = JsonValue::Data(v24, (unsigned int *)&v56);
        *(_QWORD *)&v62[4] = (unsigned __int64)v56.m128i_u32[0] >> 1;
        v25 = 0;
      }
      else
      {
        memset(v62, 0, sizeof(v62));
        v25 = 1;
      }
      v56 = *(__m128i *)v62;
      if ( v25 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x555,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      v26 = *a1;
      *(__m128i *)v62 = v56;
      v64[0] = v56;
      std::wstring::assign<std::wstring_view,0>((void **)v26 + 87, v64);
    }
    *(_QWORD *)v62 = L"irpc";
    *(_QWORD *)&v62[4] = 4LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v27 = *(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2];
      if ( *(_BYTE *)(v27 + 7) == 0xF9 )
      {
        Unchecked = JsonImplementType<bool>::GetUnchecked(v27);
        v29 = 0;
      }
      else
      {
        Unchecked = 0;
        v29 = 1;
      }
      if ( v29 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x55D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      v30 = *a1;
      *((_BYTE *)v30 + 642) &= ~8u;
      *((_BYTE *)v30 + 642) |= 8 * Unchecked;
    }
    *(_QWORD *)v62 = L"ia";
    *(_QWORD *)&v62[4] = 2LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v31 = *(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2];
      if ( *(_BYTE *)(v31 + 7) == 0xF9 )
      {
        v32 = JsonImplementType<bool>::GetUnchecked(v31);
        v33 = 0;
      }
      else
      {
        v32 = 0;
        v33 = 1;
      }
      if ( v33 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x565,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      v34 = *a1;
      *((_BYTE *)v34 + 641) &= ~0x80u;
      *((_BYTE *)v34 + 641) |= v32 << 7;
    }
    *(_QWORD *)v62 = L"rxt";
    *(_QWORD *)&v62[4] = 3LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v35 = *(_QWORD *)v56.m128i_i64[0] + 4LL * v56.m128i_u32[2];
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
          v55);
      v38 = *a1;
      *((_BYTE *)v38 + 1048) &= ~1u;
      *((_BYTE *)v38 + 1048) |= v36;
    }
    v56.m128i_i64[0] = (__int64)L"ei";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v56.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4], &v56) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x575,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      *((_DWORD *)*a1 + 246) = v56.m128i_i32[0];
    }
    v56.m128i_i64[0] = (__int64)L"ev";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v56.m128i_i32[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(**(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4], &v56) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x57D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      *((_DWORD *)*a1 + 247) = v56.m128i_i32[0];
    }
    v56.m128i_i64[0] = (__int64)L"el";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v57[0] = 0;
      if ( !ConvertToJsonUInt_unsigned_char_(**(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4], v57) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x585,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      *((_BYTE *)*a1 + 1000) = v57[0];
    }
    v56.m128i_i64[0] = (__int64)L"ek";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v56.m128i_i64[0] = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(
              **(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4],
              (unsigned __int64 *)&v56) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x58D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      *((_QWORD *)*a1 + 91) = v56.m128i_i64[0];
    }
    v56.m128i_i64[0] = (__int64)L"kw";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v56.m128i_i64[0] = 0LL;
      if ( !JsonImplementType<unsigned __int64>::ConvertTo(
              **(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4],
              (unsigned __int64 *)&v56) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x595,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      *((_QWORD *)*a1 + 124) = v56.m128i_i64[0];
    }
    v56.m128i_i64[0] = (__int64)L"nw";
    v56.m128i_i64[1] = 2LL;
    JsonBuilder::find<>((__int64)a3, (__m128i *)v62, (__int64)&v63, &v56);
    if ( *(_DWORD *)&v62[4] )
    {
      v39 = **(_QWORD **)v62 + 4LL * *(unsigned int *)&v62[4];
      if ( *(_BYTE *)(v39 + 7) == 0xF9 )
      {
        v40 = JsonImplementType<bool>::GetUnchecked(v39);
        v41 = 0;
      }
      else
      {
        v40 = 0;
        v41 = 1;
      }
      if ( v41 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x59D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)0x8007000DLL,
          v55);
      v42 = *a1;
      *((_BYTE *)v42 + 642) &= ~2u;
      *((_BYTE *)v42 + 642) |= 2 * v40;
    }
    *(_QWORD *)v62 = L"vmd";
    *(_QWORD *)&v62[4] = 3LL;
    JsonBuilder::find<>((__int64)a3, &v56, (__int64)&v63, (__m128i *)v62);
    if ( v56.m128i_i32[2] )
    {
      v43 = (void **)((char *)*a1 + 32);
      v64[0] = *(__m128i *)&off_180340AF0;
      v44 = v56;
      *(__m128i *)&v58[1] = v56;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43);
      v64[0] = *(__m128i *)&off_180340AE0;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 4);
      v64[0] = *(__m128i *)&off_180340B10;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 8);
      v64[0] = *(__m128i *)&off_180340B00;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 12);
      v64[0] = *(__m128i *)&off_180340AC0;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 16);
      v64[0] = *(__m128i *)&off_180340AB0;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 20);
      v64[0] = *(__m128i *)&off_180340AD0;
      *(__m128i *)&v58[1] = v44;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a3, (__int64)&v58[1], v64, 1, v43 + 24);
    }
    v64[0] = v63;
    JsonBuilder::erase(a3, &v58[1], (__int64)v64);
  }
  v45 = 0;
  if ( (a2->m128i_i8[0] & 0x10) != 0 )
  {
    v45 = 1;
    if ( a5 || v16 )
      v9 = 1;
  }
  v64[0] = v60;
  EventTimestampFromJson = Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
                             (__int64)a3,
                             (__int64)v64,
                             v45,
                             v9);
  v47 = *a1;
  *((_QWORD *)v47 + 32) = EventTimestampFromJson;
  *((_BYTE *)v47 + 641) &= ~8u;
  *((_BYTE *)v47 + 641) |= 8 * (v45 ^ 1);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateAgentData(*a1, (__int64)a3, (__int64)v65, (__int64)a2);
  v48 = *a1;
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(v48, 1, TickCount64, v50);
  Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(*a1, v51, v52, v53);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v67);
  return a1;
}
