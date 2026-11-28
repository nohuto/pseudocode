/*
 * XREFs of ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E0230
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x1800A3658 (-ConvertActionTypeToScenarioDbObjectType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microso.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800CE2D4 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 *     ??0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@VScenarioDbObjectType@12@@Z @ 0x1800D099C (--0ParsingDomain@Diagnostics@Microsoft@@QEAA@AEAV-$stack@U-$pair@VScenarioDbObjectType@Diagnosti.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015D3DC (-AddDetailToCurrentFrame@ParsingDomain@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DEDA0 (-EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802DFAD0 (-ParseExplicitScope@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenar.c)
 *     ?ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@AEAK@Z @ 0x1802E0900 (-ParseStateNames@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E0BC4 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenari.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  unsigned int Element; // edi
  int CurrentElementName; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  _QWORD *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  _QWORD *v23; // rax
  int InnerText; // eax
  unsigned int v25; // edi
  const OLECHAR *v26; // rcx
  HRESULT v27; // eax
  unsigned __int32 v28; // edi
  int v29; // eax
  unsigned int v30; // edi
  _QWORD *v31; // rax
  struct Microsoft::Diagnostics::ScenarioParsingState *v32; // r8
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  int v37; // [rsp+20h] [rbp-128h] BYREF
  int v38; // [rsp+24h] [rbp-124h]
  unsigned int v39; // [rsp+28h] [rbp-120h] BYREF
  __m128i v40; // [rsp+30h] [rbp-118h] BYREF
  __m128i v41; // [rsp+40h] [rbp-108h] BYREF
  int v42; // [rsp+50h] [rbp-F8h]
  _QWORD *v43[2]; // [rsp+60h] [rbp-E8h] BYREF
  __m128i v44; // [rsp+70h] [rbp-D8h]
  __m128i v45; // [rsp+80h] [rbp-C8h] BYREF
  __m128i v46; // [rsp+90h] [rbp-B8h]
  __m128i v47; // [rsp+A0h] [rbp-A8h]
  _QWORD v48[2]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-88h]
  unsigned __int64 v50; // [rsp+C8h] [rbp-80h]
  LPCOLESTR lpsz[3]; // [rsp+D0h] [rbp-78h] BYREF
  unsigned __int64 v52; // [rsp+E8h] [rbp-60h]
  CLSID pclsid; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::ConvertActionTypeToScenarioDbObjectType(
    (__int16 *)&v37,
    *((_WORD *)this + 60),
    (__int64)a3,
    a4);
  try
  {
    Microsoft::Diagnostics::ParsingDomain::ParsingDomain(v43, (_QWORD *)a3 + 14, v37);
    v7 = (_QWORD *)((char *)this + 88);
    v8 = *((_QWORD *)this + 13);
    if ( *((_QWORD *)this + 14) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v44.m128i_i64[0] = (__int64)v7;
    v44.m128i_i64[1] = v8;
    v45 = v44;
    Microsoft::Diagnostics::ParsingDomain::AddDetailToCurrentFrame((__int64)v43, &v45);
    v9 = 0;
    v10 = 0;
    v39 = 0;
    v11 = 0;
    v38 = 0;
    v37 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
        break;
      v49 = 0LL;
      v50 = 7LL;
      LOWORD(v48[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v48);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x197,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)(unsigned int)CurrentElementName);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        return v14;
      }
      v17 = v48;
      if ( v50 >= 8 )
        v17 = (_QWORD *)v48[0];
      v44.m128i_i64[0] = (__int64)v17;
      v44.m128i_i64[1] = v49;
      v40 = v44;
      v41 = *(__m128i *)&off_180349E90;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v41.m128i_i64, v40.m128i_i64) )
      {
        v20 = v48;
        if ( v50 >= 8 )
          v20 = (_QWORD *)v48[0];
        v46.m128i_i64[0] = (__int64)v20;
        v46.m128i_i64[1] = v49;
        v41 = v46;
        v40 = *(__m128i *)&off_180349E80;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v40.m128i_i64, v41.m128i_i64) )
        {
          v23 = v48;
          if ( v50 >= 8 )
            v23 = (_QWORD *)v48[0];
          v47.m128i_i64[0] = (__int64)v23;
          v47.m128i_i64[1] = v49;
          v41 = v47;
          v40 = *(__m128i *)&off_180349E60;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v40.m128i_i64, v41.m128i_i64) )
          {
            v31 = v48;
            if ( v50 >= 8 )
              v31 = (_QWORD *)v48[0];
            v45.m128i_i64[0] = (__int64)v31;
            v45.m128i_i64[1] = v49;
            v41 = v45;
            v40 = *(__m128i *)&off_180349E50;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v40.m128i_i64, v41.m128i_i64) )
            {
              if ( *((_BYTE *)a3 + 152) )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1B8,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                  (const char *)0x87C52407LL);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
                return 2277843975LL;
              }
              v35 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
              v36 = v35;
              if ( v35 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1BB,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                  (const char *)(unsigned int)v35);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
                return v36;
              }
            }
            else
            {
              v33 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseExplicitScope(this, a2, v32);
              v34 = v33;
              if ( v33 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1B0,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                  (const char *)(unsigned int)v33);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
                return v34;
              }
              ++v38;
            }
          }
          else
          {
            lpsz[2] = 0LL;
            v52 = 7LL;
            LOWORD(lpsz[0]) = 0;
            InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, lpsz);
            v25 = InnerText;
            if ( InnerText < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A7,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)InnerText);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
              return v25;
            }
            v26 = (const OLECHAR *)lpsz;
            if ( v52 >= 8 )
              v26 = lpsz[0];
            v27 = CLSIDFromString(v26, &pclsid);
            v28 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1A8,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v27);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
              return v28;
            }
            LOBYTE(v42) = 1;
            *(CLSID *)((char *)this + 168) = pclsid;
            *((_DWORD *)this + 46) = v42;
            v29 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
            v30 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1AA,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)(unsigned int)v29);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
              return v30;
            }
            ++v11;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpsz);
          }
        }
        else
        {
          v21 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseStateNames(this, a2, a3, &v39);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A0,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)(unsigned int)v21);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
            return v22;
          }
          ++v37;
          v10 = v39;
        }
      }
      else
      {
        v18 = Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure(this, a2, a3);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
          return v19;
        }
        ++v9;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    }
    if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
    {
      Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers(this);
      if ( v10 == 2 )
      {
        if ( v11 <= 1 )
        {
          if ( v9 <= 1 )
          {
            if ( v9 == 1 && *((_QWORD *)this + 17) == *((_QWORD *)this + 18) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D5,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                (const char *)0x87C52402LL);
              result = 2277843970LL;
            }
            else
            {
              (*(void (__fastcall **)(Microsoft::Diagnostics::GetWNFStateActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
                this,
                0LL);
              std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(v43[0]);
              result = 0LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1D0,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
              (const char *)0x87C52402LL);
            result = 2277843970LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1CB,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
            (const char *)0x87C52402LL);
          result = 2277843970LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C6,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
          (const char *)0x87C52402LL);
        result = 2277843970LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
        (const char *)Element);
      result = Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           v15);
  }
  return result;
}
