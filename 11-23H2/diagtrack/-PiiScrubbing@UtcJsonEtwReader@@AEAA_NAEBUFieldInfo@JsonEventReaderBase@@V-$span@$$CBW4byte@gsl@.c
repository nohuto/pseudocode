/*
 * XREFs of ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802AD2C0
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180117980 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18005EE94 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ @ 0x1800C42C8 (-GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188894 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180189EC4 (-GroupContainsOnlyDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?push_back@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@Z @ 0x18018CEF4 (-push_back@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardRep.c)
 *     ?GetCensusGuid@UtcJsonEtwReader@@AEAA?AU_GUID@@XZ @ 0x1802AAD70 (-GetCensusGuid@UtcJsonEtwReader@@AEAA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall UtcJsonEtwReader::PiiScrubbing(__int64 a1, __int64 a2, __m128i *a3)
{
  char v6; // bl
  UtcJsonEtwReader *v8; // rcx
  const struct _GUID *CensusGuid; // rax
  __int16 v10; // ax
  __m128i v11; // xmm1
  __int128 *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::PiiScrubberManager *PiiScrubberManager; // rax
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rdi
  struct _GUID v21; // xmm6
  __int64 v22; // rbx
  __m128i v23; // [rsp+38h] [rbp-89h] BYREF
  int v24; // [rsp+48h] [rbp-79h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v26; // [rsp+60h] [rbp-61h]
  unsigned __int64 v27; // [rsp+68h] [rbp-59h]
  __int128 v28; // [rsp+70h] [rbp-51h] BYREF
  __int64 v29; // [rsp+80h] [rbp-41h]
  struct _GUID v30; // [rsp+90h] [rbp-31h] BYREF
  struct _GUID v31; // [rsp+A8h] [rbp-19h] BYREF
  _QWORD v32[4]; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v33; // [rsp+D8h] [rbp+17h]

  v6 = 0;
  if ( *(_DWORD *)(a1 + 36) )
    return 1;
  if ( Microsoft::Diagnostics::IAsimovEvent::GroupContainsOnlyDiagnosticData((const struct _GUID *)(a1 + 336)) )
  {
    if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v24, 0) & 0x4000) == 0
      || (CensusGuid = UtcJsonEtwReader::GetCensusGuid(v8, &v30),
          !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)(a1 + 352) + 24LL), CensusGuid)) )
    {
      v25[0] = 0LL;
      v26 = 0LL;
      v27 = 7LL;
      v10 = *(_WORD *)(a2 + 44);
      if ( v10 == 300 || v10 == 22 || v10 == 1 )
      {
        v13 = (unsigned __int64)a3->m128i_i64[0] >> 1;
        v23.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v23.m128i_i64[1] = v13;
        std::wstring::wstring(&v28, &v23);
        v12 = &v28;
      }
      else
      {
        if ( v10 != 2 && v10 != 23 && v10 != 301 )
        {
LABEL_22:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
          return v6;
        }
        v11 = *a3;
        v23.m128i_i64[0] = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v23.m128i_i64[1] = v11.m128i_i64[0];
        v12 = (__int128 *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(&v28, (__int64)&v23);
      }
      std::wstring::operator=((__int64)v25, (__int64)v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v28);
      v28 = 0LL;
      v29 = 0LL;
      PiiScrubberManager = Microsoft::Diagnostics::LifetimeManager::GetPiiScrubberManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
      Microsoft::Diagnostics::PiiScrubberManager::Update(PiiScrubberManager, v25, (__int64)&v28);
      v19 = v25;
      if ( v27 >= 8 )
        v19 = (_QWORD *)v25[0];
      v23.m128i_i64[0] = (__int64)v19;
      v23.m128i_i64[1] = v26;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v30,
        *(int ***)(a1 + 40),
        v18,
        a2,
        (char **)(a2 + 16),
        (char **)&v23);
      if ( v26 )
      {
        if ( *(_QWORD *)(a1 + 424) )
        {
          v20 = v28;
          if ( (_QWORD)v28 != *((_QWORD *)&v28 + 1) )
          {
            v21 = v30;
            do
            {
              v22 = *(_QWORD *)(a1 + 424);
              v31 = v21;
              std::wstring::wstring(v32, v20);
              v33 = 0LL;
              std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::push_back(v22, (__int64)&v31);
              Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem((Microsoft::Diagnostics::PrivacyGuardReportItem *)&v31);
              v20 += 32LL;
            }
            while ( v20 != *((_QWORD *)&v28 + 1) );
          }
        }
      }
      std::vector<std::wstring>::_Tidy(&v28);
      v6 = 1;
      goto LABEL_22;
    }
  }
  return 0;
}
