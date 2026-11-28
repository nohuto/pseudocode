/*
 * XREFs of ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802DFAD0
 * Callers:
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E0230 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  int InnerText; // eax
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12[4]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v13; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v15; // [rsp+60h] [rbp-58h]
  unsigned __int64 v16; // [rsp+68h] [rbp-50h]
  _QWORD Src[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
    return 0LL;
  }
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14[0]) = 0;
  *(_QWORD *)v12 = &LocaleName;
  *(_QWORD *)&v12[2] = 0LL;
  v13 = *(_OWORD *)&off_180349E30;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v12,
                       &v13,
                       v14) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x275,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)0x87C52437LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    return 2277844023LL;
  }
  Src[2] = 0LL;
  Src[3] = 7LL;
  LOWORD(Src[0]) = 0;
  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, Src);
  v7 = InnerText;
  if ( InnerText < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x279,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)(unsigned int)InnerText);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    return v7;
  }
  v8 = v14;
  if ( v16 >= 8 )
    v8 = (_QWORD *)v14[0];
  *(_QWORD *)v12 = v8;
  *(_QWORD *)&v12[2] = v15;
  v13 = *(_OWORD *)v12;
  *(_OWORD *)v12 = *(_OWORD *)&off_180349E20;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v12, (__int64 *)&v13) )
  {
    v9 = v14;
    if ( v16 >= 8 )
      v9 = (_QWORD *)v14[0];
    *(_QWORD *)v12 = v9;
    *(_QWORD *)&v12[2] = v15;
    v13 = *(_OWORD *)v12;
    *(_OWORD *)v12 = *(_OWORD *)off_180349E10;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v12, (__int64 *)&v13) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x286,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)0x87C52438LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
      return 2277844024LL;
    }
    *((_WORD *)this + 112) = 2;
    std::wstring::operator=((char *)this + 192, (char *)Src);
  }
  else
  {
    *((_WORD *)this + 112) = 1;
    std::wstring::operator=((char *)this + 192, (char *)Src);
  }
  v10 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x288,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    return v11;
  }
}
