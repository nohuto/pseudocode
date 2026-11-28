/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180250150
 * Callers:
 *     <none>
 * Callees:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180025AE0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x180038A60 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1802435E0 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024F600 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromXml(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  std::_Ref_count_base *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  std::_Ref_count_base *v12; // rax
  std::_Ref_count_base *v13; // rcx
  bool v14; // bl
  std::_Ref_count_base *v15[2]; // [rsp+20h] [rbp-C8h] BYREF
  int v16; // [rsp+30h] [rbp-B8h] BYREF
  char Src[16]; // [rsp+38h] [rbp-B0h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v19; // [rsp+50h] [rbp-98h]
  char v20[16]; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-80h]
  __int64 v22; // [rsp+70h] [rbp-78h]
  __int128 v23[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v24[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *(_OWORD *)v15 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v15);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  v18 = 0LL;
  v19 = 7LL;
  *(_WORD *)Src = 0;
  v21 = 0LL;
  v22 = 7LL;
  *(_WORD *)v20 = 0;
  v15[0] = (std::_Ref_count_base *)&LocaleName;
  v15[1] = 0LL;
  v23[0] = *(_OWORD *)&off_180342A90;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v15,
                       v23,
                       Src) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x635,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52449LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    return 2277844041LL;
  }
  else
  {
    std::wstring::operator=(v20, Src);
    v15[0] = (std::_Ref_count_base *)&LocaleName;
    v15[1] = 0LL;
    v23[0] = *(_OWORD *)&off_180342A70;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v15,
                         v23,
                         Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C5244ALL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      return 2277844042LL;
    }
    else
    {
      v5 = (std::_Ref_count_base *)Src;
      if ( v19 >= 8 )
        v5 = *(std::_Ref_count_base **)Src;
      v15[0] = v5;
      v15[1] = v18;
      v23[0] = *(_OWORD *)v15;
      *(_DWORD *)(a1 + 80) = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(v23);
      v6 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v9 = std::wstring::find(v20, 46, 0LL);
        if ( v9 == -1LL || (v10 = v9 + 1, v9 + 1 >= v21) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x64B,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)0x87C5244BLL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          return 2277844043LL;
        }
        else
        {
          v11 = std::wstring::substr(v20, v23, 0LL, v9);
          std::wstring::operator=(a1 + 48, (__int64)v11);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          v12 = (std::_Ref_count_base *)std::wstring::substr(v20, v24, v10, 0xFFFFFFFFFFFFFFFFuLL);
          v13 = (std::_Ref_count_base *)*((_QWORD *)v12 + 2);
          if ( *((_QWORD *)v12 + 3) >= 8uLL )
            v12 = *(std::_Ref_count_base **)v12;
          v15[0] = v12;
          v15[1] = v13;
          v23[0] = *(_OWORD *)v15;
          v14 = Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector((__int64 *)v23, a1 + 88) == 0;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
          if ( v14 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x650,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
              (const char *)0x87C5244BLL);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
            return 2277844043LL;
          }
          else
          {
            *(_WORD *)(a1 + 84) = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                     &v16,
                                     (char **)(a1 + 88));
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
            return 0LL;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x641,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        return v7;
      }
    }
  }
}
