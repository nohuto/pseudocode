/*
 * XREFs of ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802645C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007D644 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180262F60 (-JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BW4JsonType@@V-$basic_string_vi.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180265918 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ParseFromXml(
        _DWORD *a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v11; // [rsp+40h] [rbp-78h] BYREF
  char *Src[2]; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  char *v14[2]; // [rsp+70h] [rbp-48h] BYREF
  __m128i v15; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(_OWORD *)v10 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a3,
    (__int64 *)v10);
  if ( v10[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v10[1]);
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14[0] = 0LL;
  v15 = si128;
  v10[0] = (std::_Ref_count_base *)&LocaleName;
  v10[1] = 0LL;
  v11 = *(_OWORD *)&off_180380C80;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                       (__int64)a2,
                       (__m128i *)v10,
                       &v11,
                       (__int64)Src) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52449LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    return 2277844041LL;
  }
  else
  {
    std::wstring::operator=(v14, Src);
    v10[0] = (std::_Ref_count_base *)&LocaleName;
    v10[1] = 0LL;
    v11 = *(_OWORD *)&off_180380C70;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__m128i *)v10,
                         &v11,
                         (__int64)Src) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x733,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C5244ALL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      return 2277844042LL;
    }
    else
    {
      v11 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v10);
      a1[20] = Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(&v11);
      v5 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v14, v10);
        v8 = Microsoft::Diagnostics::FilterTransition::ValidateAndCompleteParse(a1, &v11);
        v9 = v8;
        if ( v8 >= 0 )
        {
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 16LL))(a1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x738,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
            (const char *)(unsigned int)v8);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          return v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x736,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
          (const char *)(unsigned int)v5);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        return v6;
      }
    }
  }
}
