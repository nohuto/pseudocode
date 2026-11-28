/*
 * XREFs of ?Evaluate@FilterAssign@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180261480
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800ADEF4 (--4-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@@QEAAAEA.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x1800C12B0 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C12D0 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800C12D0.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FilterAssign::Evaluate(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _QWORD *v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-71h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+40h] [rbp-61h] BYREF
  int v15[4]; // [rsp+58h] [rbp-49h] BYREF
  __m128i si128; // [rsp+68h] [rbp-39h]
  char v17; // [rsp+78h] [rbp-29h]
  _BYTE v18[16]; // [rsp+80h] [rbp-21h] BYREF
  _QWORD v19[4]; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  *(_OWORD *)v14 = 0LL;
  *(_OWORD *)v13 = 0LL;
  v8 = *(_QWORD **)(a1 + 16);
  if ( (__int64)(*(_QWORD *)(a1 + 24) - (_QWORD)v8) >> 4 != 2 )
  {
    v9 = -2017128366;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51052LL);
    return v9;
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v14, v8);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v13, (_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
  *(_QWORD *)v15 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17 = 0;
  v9 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64, __int64, __int64 *, int *))(*(_QWORD *)v13[0] + 32LL))(
         v13[0],
         a2,
         a3,
         a4,
         v15);
  if ( (v9 & 0x80000000) != 0 )
  {
    v10 = 128LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v9);
    std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v15);
    if ( v13[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13[1]);
    if ( v14[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14[1]);
    return v9;
  }
  if ( *((_DWORD *)v14[0] + 10) != 21 )
  {
    v9 = -2017128366;
    v10 = 137LL;
    goto LABEL_4;
  }
  std::wstring::wstring(v19, (__int64)v14[0] + 48);
  v11 = (_QWORD *)std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::_Try_emplace<std::wstring,>(
                    a4,
                    (__int64)v18,
                    (char *)v19);
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=(*v11 + 64LL, (__int64)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v15);
  if ( v13[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v13[1]);
  if ( v14[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v14[1]);
  return 0LL;
}
