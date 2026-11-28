/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180128084 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002CD60 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x180052698 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180070818 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084D10 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18008F948 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091B30 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?stoull@std@@YA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x1800AE05C (-stoull@std@@YA_KAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@PEA_KH@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CCC10 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x1800D256C (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800D5F2C (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x1800F0B6C (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ??1?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1800F1598 (--1-$unique_ptr@UProcessKey@@U-$default_delete@UProcessKey@@@std@@@std@@QEAA@XZ.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012BD10 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180282044 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802866C4 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x1802AAC60 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        unsigned int a5,
        char a6,
        bool a7)
{
  struct JsonBuilder *v11; // r15
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  char *v17; // r14
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  __int64 *v22; // r9
  wchar_t *v23; // rbx
  wchar_t *v24; // rsi
  const char *v25; // r9
  wchar_t *v26; // rdx
  char v27; // cl
  int *v28; // rax
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  __int64 v30[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i Src; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32[2]; // [rsp+90h] [rbp-70h] BYREF
  int v33[4]; // [rsp+A0h] [rbp-60h] BYREF
  char v34; // [rsp+B0h] [rbp-50h]
  int v35[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-30h]
  __int128 v37; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v38; // [rsp+F0h] [rbp-10h]
  wchar_t String[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v40; // [rsp+108h] [rbp+8h]
  unsigned __int64 v41; // [rsp+110h] [rbp+10h]
  __int64 v42[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v43; // [rsp+128h] [rbp+28h]
  __int64 v44; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v11 = (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 16);
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 16),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v42[0] = 0LL;
  v43 = 0LL;
  v44 = 7LL;
  v32[0] = 0LL;
  if ( *((char *)this + 697) >= 0 )
    v12 = 0LL;
  else
    v12 = *((_QWORD *)this + 104);
  v13 = UtcJsonEtwReader::EventRecordToJson(
          a4,
          v11,
          a2,
          a3,
          a5,
          (__int64)v42,
          (__int64)this + 336,
          (__int64)v32,
          v12,
          (__int64)this + 40,
          (__int64)this + 592,
          (__int64)this + 896);
  if ( v13 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x12E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v13,
      v29);
  Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(this, *((_WORD *)a4 + 205), *((_WORD *)a4 + 204));
  Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, a6);
  if ( *((char *)this + 697) < 0 )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(this, &v37, 0LL);
    if ( (_QWORD)v37 )
      std::_Deallocate<16,0>((char *)v37, (v38 - v37) & 0xFFFFFFFFFFFFFFE0uLL);
    Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(this);
  }
  if ( *((_QWORD *)this + 40) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v14,
      v15,
      v16);
    v17 = (char *)this + 304;
    *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 38, v35);
    if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v18, (__m128i *)v30) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetUserManager(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v19,
        v20,
        v21);
      *(_OWORD *)v30 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 38, &v37);
      Microsoft::Diagnostics::UserManager::GetShellId(v22, (__int64)String, (__m128i *)v30);
      if ( v40 )
      {
        v23 = (wchar_t *)*std::wstring::end(String, &Src);
        v24 = String;
        if ( v41 >= 8 )
          v24 = *(wchar_t **)String;
        while ( v24 != v23 )
        {
          if ( !(unsigned int)_o_isxdigit(*v24) )
            goto LABEL_21;
          ++v24;
        }
        v30[0] = (__int64)L"a";
        v30[1] = 1LL;
        Src.m128i_i64[0] = (__int64)v11;
        Src.m128i_i32[2] = 0;
        *(__m128i *)v33 = Src;
        JsonBuilder::find<>((__int64)v11, &Src, (__int64)v33, (__m128i *)v30);
        if ( !Src.m128i_i32[2] )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x142,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
            v25);
        v30[0] = (__int64)L"ext";
        v30[1] = 3LL;
        *(_OWORD *)v33 = *(_OWORD *)v30;
        *(__m128i *)v30 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
          (__int64)this,
          (__int64)&Src,
          (__int64)v30,
          v33);
        v30[0] = (__int64)L"utc";
        v30[1] = 3LL;
        *(_OWORD *)v33 = *(_OWORD *)v30;
        *(__m128i *)v30 = Src;
        Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, (__int64)v35, (__int64)v30, v33);
        Src.m128i_i64[0] = std::stoull(String, v26, 16LL);
        v30[0] = (__int64)L"shellId";
        v30[1] = 7LL;
        JsonBuilder::AddValue((unsigned __int64 *)v11, v33, 0, (__int64)v35, (char *)v30, 0xF6u, 8u, Src.m128i_i8);
      }
LABEL_21:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)String);
    }
  }
  else
  {
    v17 = (char *)this + 304;
  }
  if ( v43 )
    std::wstring::operator=((__int64)v17, (__int64)v42);
  std::wstring::operator std::wstring_view((_QWORD *)this + 42, v35);
  *(_OWORD *)v33 = *(_OWORD *)&off_1803722C8;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__m128i *)v35, (__m128i *)v33) )
    *(_WORD *)((char *)this + 289) = 769;
  Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(this);
  if ( a7 )
  {
    if ( v32[0] )
    {
      v27 = 1;
      v37 = *(_OWORD *)v32[0];
      LOBYTE(v38) = 1;
    }
    else
    {
      v27 = 0;
      v34 = 0;
    }
    v28 = v33;
    if ( v27 )
      v28 = (int *)&v37;
    *(_OWORD *)v35 = *(_OWORD *)v28;
    v36 = *((_QWORD *)v28 + 2);
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(this, *((_BYTE *)this + 1064) & 1, (__int128 *)v35);
  }
  std::unique_ptr<ProcessKey>::~unique_ptr<ProcessKey>((void **)v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
}
