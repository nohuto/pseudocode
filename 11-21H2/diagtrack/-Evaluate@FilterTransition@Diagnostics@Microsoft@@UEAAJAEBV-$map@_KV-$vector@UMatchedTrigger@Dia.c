/*
 * XREFs of ?Evaluate@FilterTransition@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180058980
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002F278 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800380E4 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800588E4 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x180059840 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4_TDH_IN_TYPE@@@Z @ 0x1800599FC (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800599FC.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180059E8C (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4650 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::FilterTransition::Evaluate(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __m128i *a5)
{
  const unsigned __int8 *v6; // rdx
  unsigned __int64 appended; // rax
  __int64 *v8; // r11
  __int64 *v9; // r8
  __int64 *v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // ebx
  std::_Ref_count_base *v21[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-19h]
  char v24[16]; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  unsigned int v26; // [rsp+68h] [rbp+Fh]
  _BYTE v27[40]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]

  v6 = (const unsigned __int8 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v6 = *(const unsigned __int8 **)v6;
  appended = std::_Fnv1a_append_bytes(a1, v6, 2LL * *(_QWORD *)(a1 + 64));
  v9 = (__int64 *)*v8;
  v10 = *(__int64 **)(*v8 + 8);
  v11 = (__int64 *)*v8;
  while ( !*((_BYTE *)v10 + 25) )
  {
    if ( v10[4] >= appended )
    {
      v11 = v10;
      v10 = (__int64 *)*v10;
    }
    else
    {
      v10 = (__int64 *)v10[2];
    }
  }
  if ( *((_BYTE *)v11 + 25) || appended < v11[4] )
    v11 = (__int64 *)*v8;
  *(_OWORD *)v21 = 0LL;
  if ( v11 == v9 || v11[5] == v11[6] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x678,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51023LL,
      (int)v21[0]);
    return 2277838883LL;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v21, (_QWORD *)v11[5]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v24 = 0;
  v26 = 0;
  v13 = *(unsigned __int16 *)(a1 + 84);
  if ( (_WORD)v13 )
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(v21[0], v13, v24, v12) )
    {
      v16 = 1674LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x87C51023LL,
        (int)v21[0]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      if ( v21[1] )
        std::_Ref_count_base::_Decref(v21[1]);
      return 2277838883LL;
    }
  }
  else
  {
    Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
      (__int64)v21[0],
      (__int64)&v22,
      (char **)(a1 + 88),
      v12);
    if ( !v23 )
    {
      v16 = 1666LL;
      goto LABEL_23;
    }
    v17 = Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v27, *v22 + 4LL * v23, v14, v15);
    std::wstring::operator=((__int64)v24, v17);
    v26 = *(_DWORD *)(v17 + 32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  }
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a5, v24);
  v18 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a5, v26);
  v19 = v18;
  if ( v18 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v18,
      (int)v21[0]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    return v19;
  }
}
