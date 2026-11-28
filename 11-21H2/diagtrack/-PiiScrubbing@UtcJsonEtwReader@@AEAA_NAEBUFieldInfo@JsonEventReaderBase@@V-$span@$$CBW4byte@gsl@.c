/*
 * XREFs of ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180043CCC
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180043610 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ @ 0x180044610 (-GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800503B4 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180109830 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180271FF0 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 *     ?GetCensusGuid@UtcJsonEtwReader@@AEAA?AU_GUID@@XZ @ 0x180272B70 (-GetCensusGuid@UtcJsonEtwReader@@AEAA-AU_GUID@@XZ.c)
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180275400 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall UtcJsonEtwReader::PiiScrubbing(__int64 a1, __int64 a2)
{
  char v4; // bl
  UtcJsonEtwReader *v6; // rcx
  __m128i *v7; // r8
  const struct _GUID *CensusGuid; // rax
  __int16 v9; // ax
  __m128i v10; // xmm1
  __int128 *v11; // rdx
  unsigned __int64 v12; // rax
  Microsoft::Diagnostics::PiiScrubberManager *PiiScrubberManager; // rax
  int v14; // r8d
  _QWORD *v15; // rax
  __int64 v16; // rdi
  __int128 v17; // xmm6
  __int64 v18; // r14
  _OWORD *v19; // rdx
  unsigned __int64 v20; // [rsp+38h] [rbp-79h] BYREF
  __int64 v21; // [rsp+40h] [rbp-71h]
  __int128 v22; // [rsp+48h] [rbp-69h] BYREF
  __int64 v23; // [rsp+58h] [rbp-59h]
  DWORD v24[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v25; // [rsp+68h] [rbp-49h]
  int v26[4]; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v27[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v28; // [rsp+90h] [rbp-21h]
  unsigned __int64 v29; // [rsp+98h] [rbp-19h]
  __int128 v30; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-1h] BYREF
  __int128 v32; // [rsp+C0h] [rbp+Fh]
  struct _GUID v33; // [rsp+D0h] [rbp+1Fh] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 36) )
    return 1;
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies((const struct _GUID *)(a1 + 308)) )
  {
    if ( (qword_180404B60 & 0x4000) == 0
      || (CensusGuid = UtcJsonEtwReader::GetCensusGuid(v6, &v33),
          !(unsigned int)InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)(a1 + 328) + 24LL), CensusGuid)) )
    {
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      v9 = *(_WORD *)(a2 + 44);
      if ( v9 == 300 || v9 == 22 || v9 == 1 )
      {
        v12 = (unsigned __int64)v7->m128i_i64[0] >> 1;
        v20 = _mm_srli_si128(*v7, 8).m128i_u64[0];
        v21 = v12;
        std::wstring::wstring(&v30, &v20);
        v11 = &v30;
      }
      else
      {
        if ( v9 != 2 && v9 != 23 && v9 != 301 )
        {
LABEL_25:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
          return v4;
        }
        v10 = *v7;
        v20 = _mm_srli_si128(*v7, 8).m128i_u64[0];
        v21 = v10.m128i_i64[0];
        v11 = (__int128 *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(&v30, &v20);
      }
      std::wstring::operator=((__int64)v27, (__int64)v11);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
      v22 = 0LL;
      v23 = 0LL;
      PiiScrubberManager = Microsoft::Diagnostics::LifetimeManager::GetPiiScrubberManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::PiiScrubberManager::Update(PiiScrubberManager);
      v15 = v27;
      if ( v29 >= 8 )
        v15 = (_QWORD *)v27[0];
      *(_QWORD *)v24 = v15;
      v25 = v28;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        (int)v26,
        *(_QWORD *)(a1 + 40),
        v14,
        a2,
        a2 + 16,
        (DWORD)v24);
      if ( v28 )
      {
        if ( *(_QWORD *)(a1 + 392) )
        {
          v16 = v22;
          if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
          {
            v17 = *(_OWORD *)v26;
            do
            {
              v18 = *(_QWORD *)(a1 + 392);
              v30 = v17;
              std::wstring::wstring(&v31, v16);
              v19 = *(_OWORD **)(v18 + 8);
              if ( v19 == *(_OWORD **)(v18 + 16) )
              {
                std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
                  v18,
                  v19,
                  &v30);
              }
              else
              {
                *v19 = v30;
                v19[1] = v31;
                v19[2] = v32;
                *(_QWORD *)&v32 = 0LL;
                *((_QWORD *)&v32 + 1) = 7LL;
                LOWORD(v31) = 0;
                *(_QWORD *)(v18 + 8) += 48LL;
              }
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v31);
              v16 += 32LL;
            }
            while ( v16 != *((_QWORD *)&v22 + 1) );
          }
        }
      }
      std::vector<std::wstring>::_Tidy(&v22);
      v4 = 1;
      goto LABEL_25;
    }
  }
  return 0;
}
