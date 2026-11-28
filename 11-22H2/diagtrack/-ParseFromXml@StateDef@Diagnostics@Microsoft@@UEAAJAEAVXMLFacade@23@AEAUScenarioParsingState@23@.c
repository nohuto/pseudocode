/*
 * XREFs of ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009A1E0
 * Callers:
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180099520 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18006AB24 (--$_Emplace_reallocate@V-$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$sh.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007E650 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18009A5D0 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A2B80 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1800DB990 (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StateDef::ParseFromXml(
        Microsoft::Diagnostics::StateDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  bool v6; // r15
  unsigned int Element; // ebx
  const char *v8; // r9
  _QWORD *v9; // rdx
  int v10; // ebx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // [rsp+20h] [rbp-98h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+28h] [rbp-90h] BYREF
  __int128 v22; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-58h]
  unsigned __int64 v25; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = *((_BYTE *)this + 16) == 0xFA;
  try
  {
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
          (const char *)Element,
          v20);
        return Element;
      }
      v23[0] = 0LL;
      v24 = 0LL;
      v25 = 7LL;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v23);
      v9 = v23;
      if ( v25 >= 8 )
        v9 = (_QWORD *)v23[0];
      v22 = *(_OWORD *)&off_180373458;
      v10 = v24;
      v11 = v24;
      if ( v24 >= 0xA )
        v11 = 10LL;
      if ( (unsigned int)_o__wcsnicmp(L"transition", v9, v11) || DWORD2(v22) != v10 )
      {
        if ( *((_BYTE *)a3 + 152) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)0x87C52407LL,
            v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return 2277843975LL;
        }
        v18 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v18,
            v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v19;
        }
      }
      else
      {
        std::make_shared<Microsoft::Diagnostics::TransitionDef,>(v21);
        *((_BYTE *)v21[0] + 121) = v6;
        v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*(_QWORD *)v21[0] + 32LL))(
                v21[0],
                a2,
                a3);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
            (const char *)(unsigned int)v12,
            v20);
          if ( v21[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21[1]);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          return v13;
        }
        v15 = (**(__int64 (__fastcall ***)(std::_Ref_count_base *))v21[0])(v21[0]);
        *(_QWORD *)&v22 = v15;
        LOWORD(v20) = 42;
        v16 = *((_QWORD *)this + 4);
        if ( v16 == *((_QWORD *)this + 5) )
        {
          ((void (__fastcall *)(char *, __int64, int *, __int128 *))std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>)(
            (char *)this + 24,
            v16,
            &v20,
            &v22);
        }
        else
        {
          *(_WORD *)v16 = 42;
          *(_QWORD *)(v16 + 8) = v15;
          *((_QWORD *)this + 4) += 16LL;
        }
        v17 = (_QWORD *)*((_QWORD *)a3 + 23);
        if ( v17 == *((_QWORD **)a3 + 24) )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef>>(
            (__int64 *)a3 + 22,
            v17,
            v21);
        }
        else
        {
          *v17 = 0LL;
          v17[1] = 0LL;
          *v17 = v21[0];
          v17[1] = v21[1];
          *(_OWORD *)v21 = 0LL;
          *((_QWORD *)a3 + 23) += 16LL;
        }
        if ( v21[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21[1]);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\state.cpp",
                           v8);
  }
  return result;
}
