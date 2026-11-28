/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18007AF1C
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180065678 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007B694 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180079AF4 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x180079BE0 (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 *     _lambda_32e0d8a300d26778a45503cd5e3616c5_::operator() @ 0x180079C94 (_lambda_32e0d8a300d26778a45503cd5e3616c5_--operator().c)
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B31C (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B3D4 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007B498 (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007B620 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180147918 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180161970 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18016A864 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180253D24 (--$-0$$V@-$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm2
  unsigned __int64 v8; // xmm0_8
  unsigned __int64 v9; // r8
  __m128i v10; // xmm2
  unsigned __int64 v11; // xmm0_8
  unsigned __int64 v12; // r8
  _DWORD *v13; // rdi
  char *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __m128i v19; // xmm2
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // r8
  __m128i v22; // xmm2
  unsigned __int64 v23; // xmm0_8
  unsigned __int64 v24; // r8
  __m128i v25; // xmm2
  unsigned __int64 v26; // xmm0_8
  unsigned __int64 v27; // r8
  _QWORD *v28; // rax
  __m128i v29; // xmm2
  unsigned __int64 v30; // xmm0_8
  unsigned __int64 v31; // r8
  __int64 v32; // rax
  unsigned int v33; // [rsp+20h] [rbp-30h]
  __m128i *v34; // [rsp+28h] [rbp-28h] BYREF
  char v35; // [rsp+30h] [rbp-20h]
  std::_Ref_count_base *v36[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  void *v38; // [rsp+78h] [rbp+28h]

  v34 = a2;
  v35 = 1;
  v4 = *a2;
  *(_OWORD *)v36 = *(_OWORD *)&off_1803703E0;
  v5 = 25LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0x19 )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", v4.m128i_i64[0], v5) && LODWORD(v36[1]) == (_DWORD)v6 )
  {
    v28 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v36);
    goto LABEL_32;
  }
  v7 = *a2;
  *(_OWORD *)v36 = *(_OWORD *)&off_1803703F0;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v9 = _mm_srli_si128(*(__m128i *)&off_1803703F0, 8).m128i_u64[0];
  if ( v8 < 0xE )
    v9 = v8;
  if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", v7.m128i_i64[0], v9) && LODWORD(v36[1]) == (_DWORD)v8 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent() )
      v28 = std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v36);
    else
      v28 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v36);
    goto LABEL_32;
  }
  v10 = *a2;
  *(_OWORD *)v36 = *(_OWORD *)&off_180370400;
  v11 = _mm_srli_si128(v10, 8).m128i_u64[0];
  v12 = _mm_srli_si128(*(__m128i *)&off_180370400, 8).m128i_u64[0];
  if ( v11 < 0xE )
    v12 = v11;
  if ( (unsigned int)_o__wcsnicmp(L"registryfilter", v10.m128i_i64[0], v12) || LODWORD(v36[1]) != (_DWORD)v11 )
  {
    v19 = *a2;
    *(_OWORD *)v36 = *(_OWORD *)&off_180370420;
    v20 = _mm_srli_si128(v19, 8).m128i_u64[0];
    v21 = _mm_srli_si128(*(__m128i *)&off_180370420, 8).m128i_u64[0];
    if ( v20 < 0x13 )
      v21 = v20;
    if ( !(unsigned int)_o__wcsnicmp(L"servicestatusfilter", v19.m128i_i64[0], v21) && LODWORD(v36[1]) == (_DWORD)v20 )
    {
      v38 = operator new(0xF8uLL);
      v32 = std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>(v38);
      *a1 = v32 + 16;
      a1[1] = v32;
      goto LABEL_15;
    }
    v22 = *a2;
    *(_OWORD *)v36 = *(_OWORD *)&off_180370410;
    v23 = _mm_srli_si128(v22, 8).m128i_u64[0];
    v24 = _mm_srli_si128(*(__m128i *)&off_180370410, 8).m128i_u64[0];
    if ( v23 < 0x1B )
      v24 = v23;
    if ( !(unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", v22.m128i_i64[0], v24)
      && LODWORD(v36[1]) == (_DWORD)v23 )
    {
      v13 = operator new(0xE8uLL);
      *(_OWORD *)v13 = 0LL;
      v13[2] = 1;
      v13[3] = 1;
      *(_QWORD *)v13 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SinglePropertyFilterDef>::`vftable';
      v14 = (char *)(v13 + 4);
      Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef((Microsoft::Diagnostics::SinglePropertyFilterDef *)(v13 + 4));
      goto LABEL_14;
    }
    v25 = *a2;
    *(_OWORD *)v36 = *(_OWORD *)&off_180370538;
    v26 = _mm_srli_si128(v25, 8).m128i_u64[0];
    v27 = _mm_srli_si128(*(__m128i *)&off_180370538, 8).m128i_u64[0];
    if ( v26 < 0x17 )
      v27 = v26;
    if ( (unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", v25.m128i_i64[0], v27) || LODWORD(v36[1]) != (_DWORD)v26 )
    {
      v29 = *a2;
      *(_OWORD *)v36 = *(_OWORD *)&off_180370E30;
      v30 = _mm_srli_si128(v29, 8).m128i_u64[0];
      v31 = _mm_srli_si128(*(__m128i *)&off_180370E30, 8).m128i_u64[0];
      if ( v30 < 0xC )
        v31 = v30;
      if ( (unsigned int)_o__wcsnicmp(L"scriptfilter", v29.m128i_i64[0], v31) || LODWORD(v36[1]) != (_DWORD)v30 )
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xA2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
          (const char *)0x490,
          v33);
        *a1 = 0LL;
        a1[1] = 0LL;
        return a1;
      }
      v28 = std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(v36);
    }
    else
    {
      v28 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v36);
    }
LABEL_32:
    *a1 = *v28;
    a1[1] = v28[1];
    *v28 = 0LL;
    v28[1] = 0LL;
    if ( v36[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v36[1]);
    goto LABEL_15;
  }
  v13 = operator new(0xB8uLL);
  *(_OWORD *)v13 = 0LL;
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<Microsoft::Diagnostics::RegistryKeyFilterDef>::`vftable';
  v14 = (char *)(v13 + 4);
  Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef((Microsoft::Diagnostics::RegistryKeyFilterDef *)(v13 + 4));
LABEL_14:
  *a1 = v14;
  a1[1] = v13;
LABEL_15:
  v35 = 0;
  lambda_32e0d8a300d26778a45503cd5e3616c5_::operator()((__int64 *)&v34, v15, v16, v17);
  return a1;
}
