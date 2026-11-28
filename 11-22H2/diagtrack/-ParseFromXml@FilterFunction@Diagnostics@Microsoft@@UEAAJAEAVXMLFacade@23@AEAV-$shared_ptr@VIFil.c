/*
 * XREFs of ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180265240
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180081034 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180081848 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18025F470 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802640E0 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802668F8 (-ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$c.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromXml(
        _DWORD *a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  __m128i v6; // xmm1
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // edi
  int v12[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-A8h] BYREF
  char *Src[2]; // [rsp+48h] [rbp-90h] BYREF
  __m128i v15; // [rsp+58h] [rbp-80h]
  char *v16[2]; // [rsp+68h] [rbp-70h] BYREF
  __m128i v17; // [rsp+78h] [rbp-60h]
  _QWORD v18[2]; // [rsp+88h] [rbp-50h] BYREF
  __m128i si128; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v18[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v16[0] = 0LL;
  v17 = si128;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v18);
  v6 = *(__m128i *)std::wstring::operator std::wstring_view(v18, &v13);
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(
         v6.m128i_i64[0],
         _mm_srli_si128(v6, 8).m128i_i64[0],
         L"function",
         8LL) )
  {
    Src[0] = 0LL;
    v15 = _mm_load_si128((const __m128i *)&_xmm);
    *(_QWORD *)v12 = &LocaleName;
    *(_QWORD *)&v12[2] = 0LL;
    v13 = *(_OWORD *)&off_180382C80;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v12,
                         &v13,
                         (__int64)Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DC,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52447LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      return 2277844039LL;
    }
    std::wstring::operator=(v16, Src);
    *(_QWORD *)v12 = &LocaleName;
    *(_QWORD *)&v12[2] = 0LL;
    v13 = *(_OWORD *)&off_180382C70;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v12,
                         &v13,
                         (__int64)Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52448LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      return 2277844040LL;
    }
    v13 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v12);
    a1[72] = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v13);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      return 0LL;
    }
    v13 = *(_OWORD *)std::wstring::operator std::wstring_view(v16, v12);
    v8 = Microsoft::Diagnostics::FilterFunction::ValidateAndCompleteParse(a1, &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      return v9;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  v10 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    return v11;
  }
}
