/*
 * XREFs of ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18024FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180025AE0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18024AFF4 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024F600 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rcx
  char *v7; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v21[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v22[2]; // [rsp+40h] [rbp-B8h] BYREF
  char Src[16]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-88h]
  unsigned __int64 v25; // [rsp+78h] [rbp-80h]
  _QWORD v26[2]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-68h]
  __int64 v28; // [rsp+98h] [rbp-60h]
  _QWORD v29[2]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v31; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v30 = 0LL;
  v31 = 7LL;
  LOWORD(v29[0]) = 0;
  v27 = 0LL;
  v28 = 7LL;
  LOWORD(v26[0]) = 0;
  Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v29);
  v6 = v29;
  if ( v31 >= 8 )
    v6 = (_QWORD *)v29[0];
  if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v6, v30, L"function", 8LL) )
  {
    v24 = 0LL;
    v25 = 7LL;
    *(_WORD *)Src = 0;
    *(_QWORD *)v21 = &LocaleName;
    *(_QWORD *)&v21[2] = 0LL;
    v22[0] = *(_OWORD *)&off_180342A90;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v21,
                         v22,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x355,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52447LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      return 2277844039LL;
    }
    std::wstring::operator=((char *)v26, Src);
    *(_QWORD *)v21 = &LocaleName;
    *(_QWORD *)&v21[2] = 0LL;
    v22[0] = *(_OWORD *)&off_180342A70;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v21,
                         v22,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C52448LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      return 2277844040LL;
    }
    v7 = Src;
    if ( v25 >= 8 )
      v7 = *(char **)Src;
    *(_QWORD *)v21 = v7;
    *(_QWORD *)&v21[2] = v24;
    v22[0] = *(_OWORD *)v21;
    *(_DWORD *)(a1 + 280) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v22);
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      return 0LL;
    }
    v9 = std::wstring::find((char *)v26, 46, 0LL);
    if ( v9 == -1LL || (v10 = v9 + 1, v9 + 1 >= v27) )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      return 2277838928LL;
    }
    v11 = std::wstring::substr(v26, v22, 0LL, v9);
    v12 = (_QWORD *)(a1 + 216);
    std::wstring::operator=(a1 + 216, (__int64)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    v13 = std::wstring::substr(v26, v22, v10, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(a1 + 248, (__int64)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    v14 = *(_QWORD *)(a1 + 232);
    v15 = (_QWORD *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 240) >= 8uLL )
      v15 = (_QWORD *)*v12;
    *(_QWORD *)v21 = v15;
    *(_QWORD *)&v21[2] = v14;
    v22[0] = *(_OWORD *)&off_1803427C0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v21, (__int64 *)v22) )
    {
      v16 = *(_QWORD *)(a1 + 232);
      v17 = (_QWORD *)(a1 + 216);
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v17 = (_QWORD *)*v12;
      *(_QWORD *)v21 = v17;
      *(_QWORD *)&v21[2] = v16;
      v22[0] = *(_OWORD *)&off_1803427D0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v21, (__int64 *)v22) )
      {
        v18 = *(_QWORD *)(a1 + 232);
        if ( *(_QWORD *)(a1 + 240) >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)v21 = v12;
        *(_QWORD *)&v21[2] = v18;
        v22[0] = *(_OWORD *)&off_1803427E0;
        *(_DWORD *)(a1 + 40) = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(
                                               (__int64 *)v21,
                                               (__int64 *)v22) != 0
                             ? 27
                             : 25;
      }
      else
      {
        *(_DWORD *)(a1 + 40) = 24;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 40) = 26;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  v19 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x386,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    return v20;
  }
}
