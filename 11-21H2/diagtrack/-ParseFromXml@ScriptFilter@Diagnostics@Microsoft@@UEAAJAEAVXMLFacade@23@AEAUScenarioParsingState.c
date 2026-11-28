/*
 * XREFs of ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180029D60 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800E4F18 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801014A8 (--1-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801028F4 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180216AF8 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18024AFF4 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::ParseFromXml(
        Microsoft::Diagnostics::ScriptFilter *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  std::_Ref_count_base *v6; // rax
  bool v7; // al
  std::_Ref_count_base *v8; // rax
  bool v9; // al
  std::_Ref_count_base *v10; // rax
  bool v11; // al
  __int64 v12; // rcx
  int v13; // edi
  std::_Ref_count_base *v14; // rax
  __int64 v15; // rax
  int v16; // ecx
  _QWORD *v17; // rcx
  std::_Ref_count_base *v18; // rax
  _QWORD *v19; // r8
  std::_Ref_count_base *v20; // rdi
  char *v21; // rcx
  __int64 v22; // r9
  std::_Ref_count_base *v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  std::_Ref_count_base *v29[2]; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v30; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-98h]
  __int64 v34; // [rsp+68h] [rbp-90h]
  __int64 v35; // [rsp+70h] [rbp-88h]
  __int64 v36[3]; // [rsp+78h] [rbp-80h] BYREF
  std::_Ref_count_base *v37[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-58h]
  __int64 v39; // [rsp+A8h] [rbp-50h]
  _QWORD v40[2]; // [rsp+B0h] [rbp-48h] BYREF
  std::_Ref_count_base *v41; // [rsp+C0h] [rbp-38h]
  unsigned __int64 v42; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v41 = 0LL;
  v42 = 7LL;
  LOWORD(v40[0]) = 0;
  v29[0] = (std::_Ref_count_base *)&LocaleName;
  v29[1] = 0LL;
  v31 = *(_OWORD *)&off_180342680;
  v30 = (__m128i)(unsigned __int64)&LocaleName;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v30, &v31, v40) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51045LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    return 2277838917LL;
  }
  if ( (unsigned __int64)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v40) > 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
      (const char *)0x87C51049LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
    return 2277838921LL;
  }
  v37[0] = (std::_Ref_count_base *)&LocaleName;
  v37[1] = 0LL;
  v31 = *(_OWORD *)&off_180342670;
  v30 = (__m128i)(unsigned __int64)&LocaleName;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v30, &v31, v40) == 1 )
  {
    v7 = 0;
  }
  else
  {
    v6 = (std::_Ref_count_base *)v40;
    if ( v42 >= 8 )
      v6 = (std::_Ref_count_base *)v40[0];
    v37[0] = v6;
    v37[1] = v41;
    v31 = *(_OWORD *)&off_180342650;
    v30 = *(__m128i *)v37;
    v7 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v30.m128i_i64, (__int64 *)&v31) == 0;
  }
  *((_BYTE *)this + 56) = v7;
  v37[0] = (std::_Ref_count_base *)&LocaleName;
  v37[1] = 0LL;
  v31 = *(_OWORD *)&off_180342660;
  v30 = (__m128i)(unsigned __int64)&LocaleName;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v30, &v31, v40) == 1 )
  {
    v9 = 0;
  }
  else
  {
    v8 = (std::_Ref_count_base *)v40;
    if ( v42 >= 8 )
      v8 = (std::_Ref_count_base *)v40[0];
    v37[0] = v8;
    v37[1] = v41;
    v31 = *(_OWORD *)&off_180342650;
    v30 = *(__m128i *)v37;
    v9 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v30.m128i_i64, (__int64 *)&v31) == 0;
  }
  *((_BYTE *)this + 57) = v9;
  v37[0] = (std::_Ref_count_base *)&LocaleName;
  v37[1] = 0LL;
  v31 = *(_OWORD *)&off_180342640;
  v30 = (__m128i)(unsigned __int64)&LocaleName;
  if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v30, &v31, v40) == 1 )
  {
    v11 = 0;
  }
  else
  {
    v10 = (std::_Ref_count_base *)v40;
    if ( v42 >= 8 )
      v10 = (std::_Ref_count_base *)v40[0];
    v37[0] = v10;
    v37[1] = v41;
    v31 = *(_OWORD *)&off_180342650;
    v30 = *(__m128i *)v37;
    v11 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v30.m128i_i64, (__int64 *)&v31) == 0;
  }
  *((_BYTE *)this + 58) = v11;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v32);
  *(_OWORD *)v29 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v37 = 0LL;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v29,
        (__int64 *)v37);
      if ( v37[1] )
        std::_Ref_count_base::_Decref(v37[1]);
      if ( !v35 )
        break;
      v30.m128i_i64[0] = (__int64)&v32;
      v12 = **(_QWORD **)(*((_QWORD *)&v32 + 1) + 8 * ((v34 + v35 - 1) & (v33 - 1)));
      v13 = (*(__int64 (__fastcall **)(__int64, struct Microsoft::Diagnostics::XMLFacade *, std::_Ref_count_base **))(*(_QWORD *)v12 + 40LL))(
              v12,
              a2,
              v29);
      if ( v13 < 0 )
      {
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37[0]) = 0;
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v37);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
LABEL_26:
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return (unsigned int)v13;
      }
      v14 = v29[0];
      if ( v29[0] )
        goto LABEL_46;
      if ( v35 )
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(&v32);
    }
    v13 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2);
    if ( v13 < 0 )
    {
      v38 = 0LL;
      v39 = 7LL;
      LOWORD(v37[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v37);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      if ( v29[1] )
        std::_Ref_count_base::_Decref(v29[1]);
      goto LABEL_26;
    }
    v14 = v29[0];
    if ( !v29[0] )
    {
      v15 = *((_QWORD *)this + 9);
      if ( *((_QWORD *)this + 8) == v15 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x87C52601LL);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return 2277844481LL;
      }
      else if ( *(_DWORD *)(*(_QWORD *)(v15 - 16) + 40LL) == 28 )
      {
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        (*(void (__fastcall **)(Microsoft::Diagnostics::ScriptFilter *, _QWORD))(*(_QWORD *)this + 16LL))(this, 0LL);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x87C5244CLL);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        return 2277844044LL;
      }
    }
LABEL_46:
    v16 = *((_DWORD *)v14 + 10);
    if ( v16 == 26 )
    {
      if ( !*((_BYTE *)this + 58) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD8,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
          (const char *)0x87C51048LL);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        goto LABEL_60;
      }
      goto LABEL_61;
    }
    if ( v16 != 25 )
      break;
    if ( !*((_BYTE *)this + 57) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
        (const char *)0x87C51048LL);
      if ( v29[1] )
        std::_Ref_count_base::_Decref(v29[1]);
      goto LABEL_60;
    }
LABEL_61:
    if ( v35 )
    {
      *(_QWORD *)&v31 = &v32;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v36,
        v29);
      v20 = v18;
      v37[0] = v18;
      v21 = (char *)v19[3];
      if ( v21 == (char *)v19[4] )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          v19 + 2,
          v21,
          v18);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v21,
          v18);
        *(_QWORD *)(v22 + 8) += 16LL;
      }
      v23 = (std::_Ref_count_base *)*((_QWORD *)v20 + 1);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
    }
    else
    {
      v17 = (_QWORD *)*((_QWORD *)this + 9);
      if ( v17 == *((_QWORD **)this + 10) )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          (_QWORD *)this + 8,
          *((char **)this + 9),
          v29);
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v17,
          v29);
        *((_QWORD *)this + 9) += 16LL;
      }
    }
    v24 = v35;
    v25 = v33;
    if ( v33 <= v35 + 1 )
    {
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(&v32);
      v24 = v35;
      v25 = v33;
    }
    v26 = v25 - 1;
    v34 &= v26;
    v27 = (v24 + v34) & v26;
    v28 = *((_QWORD *)&v32 + 1);
    if ( !*(_QWORD *)(*((_QWORD *)&v32 + 1) + 8 * v27) )
    {
      *(_QWORD *)(*((_QWORD *)&v32 + 1) + 8 * v27) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
      v28 = *((_QWORD *)&v32 + 1);
    }
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      *(_QWORD **)(v28 + 8 * v27),
      v29);
    ++v35;
  }
  if ( v16 != 24 || *((_BYTE *)this + 56) )
    goto LABEL_61;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilter.cpp",
    (const char *)0x87C51048LL);
  if ( v29[1] )
    std::_Ref_count_base::_Decref(v29[1]);
LABEL_60:
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((__int64)&v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
  return 2277838920LL;
}
