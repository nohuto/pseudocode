/*
 * XREFs of ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A6664
 * Callers:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800309F0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A6E2C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A6A0C (--0RegistryKeyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A6AB8 (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A6C08 (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A6D68 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     _lambda_32e0d8a300d26778a45503cd5e3616c5_::operator() @ 0x18012E8F8 (_lambda_32e0d8a300d26778a45503cd5e3616c5_--operator().c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180155B48 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180155BB4 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScriptFilter@Diagnostics@Microsoft@@@0@XZ @ 0x180161614 (--$make_shared@VScriptFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScriptFilter@Dia.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801707E0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18017CCB4 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180244F24 (--$-0$$V@-$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::IFilterDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm1
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rcx
  __m128i v12; // xmm1
  unsigned __int64 v13; // xmm0_8
  __m128i v14; // xmm1
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  __m128i v17; // xmm1
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // r8
  _QWORD *v20; // rax
  __m128i v22; // xmm1
  unsigned __int64 v23; // xmm0_8
  __int64 v24; // r8
  __m128i v25; // xmm1
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // r8
  __int64 v28; // rax
  __m128i *v29; // [rsp+20h] [rbp-20h] BYREF
  char v30; // [rsp+28h] [rbp-18h]
  std::_Ref_count_base *v31[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _DWORD *v33; // [rsp+68h] [rbp+28h]
  void *v34; // [rsp+68h] [rbp+28h]

  v29 = a2;
  v30 = 1;
  v4 = *a2;
  *(_OWORD *)v31 = *(_OWORD *)&off_180333478;
  v5 = 25LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0x19 )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"dualtriggerpropertyfilter", v4.m128i_i64[0], v5) && LODWORD(v31[1]) == (_DWORD)v6 )
  {
    v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DualPropertyFilterDef,>(v31);
    goto LABEL_23;
  }
  v7 = *a2;
  *(_OWORD *)v31 = *(_OWORD *)&off_180333488;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  v9 = 14LL;
  v10 = 14LL;
  if ( v8 < 0xE )
    v10 = v8;
  if ( !(unsigned int)_o__wcsnicmp(L"fileinfofilter", v7.m128i_i64[0], v10) && LODWORD(v31[1]) == (_DWORD)v8 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v11) )
      v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(v31);
    else
      v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(v31);
    goto LABEL_23;
  }
  v12 = *a2;
  *(_OWORD *)v31 = *(_OWORD *)&off_180333498;
  v13 = _mm_srli_si128(v12, 8).m128i_u64[0];
  if ( v13 < 0xE )
    v9 = v13;
  if ( (unsigned int)_o__wcsnicmp(L"registryfilter", v12.m128i_i64[0], v9) || LODWORD(v31[1]) != (_DWORD)v13 )
  {
    v14 = *a2;
    *(_OWORD *)v31 = *(_OWORD *)&off_1803334B8;
    v15 = _mm_srli_si128(v14, 8).m128i_u64[0];
    v16 = 19LL;
    if ( v15 < 0x13 )
      v16 = v15;
    if ( !(unsigned int)_o__wcsnicmp(L"servicestatusfilter", v14.m128i_i64[0], v16) && LODWORD(v31[1]) == (_DWORD)v15 )
    {
      v34 = operator new(0xF0uLL);
      v28 = std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>(v34);
      *a1 = v28 + 16;
      a1[1] = v28;
      goto LABEL_25;
    }
    v17 = *a2;
    *(_OWORD *)v31 = *(_OWORD *)&off_1803334A8;
    v18 = _mm_srli_si128(v17, 8).m128i_u64[0];
    v19 = 27LL;
    if ( v18 < 0x1B )
      v19 = v18;
    if ( (unsigned int)_o__wcsnicmp(L"singletriggerpropertyfilter", v17.m128i_i64[0], v19)
      || LODWORD(v31[1]) != (_DWORD)v18 )
    {
      v22 = *a2;
      *(_OWORD *)v31 = *(_OWORD *)&off_1803335D0;
      v23 = _mm_srli_si128(v22, 8).m128i_u64[0];
      v24 = 23LL;
      if ( v23 < 0x17 )
        v24 = v23;
      if ( (unsigned int)_o__wcsnicmp(L"telemetryprotocolfilter", v22.m128i_i64[0], v24)
        || LODWORD(v31[1]) != (_DWORD)v23 )
      {
        v25 = *a2;
        *(_OWORD *)v31 = *(_OWORD *)&off_180333FE8;
        v26 = _mm_srli_si128(v25, 8).m128i_u64[0];
        v27 = 12LL;
        if ( v26 < 0xC )
          v27 = v26;
        if ( (unsigned int)_o__wcsnicmp(L"scriptfilter", v25.m128i_i64[0], v27) || LODWORD(v31[1]) != (_DWORD)v26 )
        {
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0xA2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filterdef.cpp",
            (const char *)0x490,
            (unsigned int)v29);
          *a1 = 0LL;
          a1[1] = 0LL;
          return a1;
        }
        v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ScriptFilter,>(v31);
      }
      else
      {
        v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TelemetryProtocolFilterDef,>(v31);
      }
    }
    else
    {
      v20 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(v31);
    }
LABEL_23:
    *a1 = *v20;
    a1[1] = v20[1];
    *v20 = 0LL;
    v20[1] = 0LL;
    if ( v31[1] )
      std::_Ref_count_base::_Decref(v31[1]);
    goto LABEL_25;
  }
  v33 = operator new(0xB8uLL);
  *(_OWORD *)v33 = 0LL;
  v33[2] = 1;
  v33[3] = 1;
  *(_QWORD *)v33 = &std::_Ref_count_obj2<Microsoft::Diagnostics::RegistryKeyFilterDef>::`vftable';
  Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef((Microsoft::Diagnostics::RegistryKeyFilterDef *)(v33 + 4));
  *a1 = v33 + 4;
  a1[1] = v33;
LABEL_25:
  v30 = 0;
  lambda_32e0d8a300d26778a45503cd5e3616c5_::operator()(&v29);
  return a1;
}
