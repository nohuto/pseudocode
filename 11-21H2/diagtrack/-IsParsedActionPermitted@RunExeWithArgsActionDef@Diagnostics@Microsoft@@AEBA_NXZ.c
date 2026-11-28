/*
 * XREFs of ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802CDEF0
 * Callers:
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CDAC0 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005DFF0 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x1802CD49C (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KU-$pair@V-$basic_string@_WU-$char_traits@_W@st.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // r10
  _QWORD *v4; // r11
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  bool v8; // cf
  __int64 v9; // rax
  __int64 **v10; // rdi
  __int64 **v11; // rbx
  __int64 *v12; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = std::hash<std::wstring>::operator()((__int64)this, (_QWORD *)this + 16);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>>,0>>::_Find_lower_bound<unsigned __int64>(
    v2,
    (__int64)&v18,
    (unsigned __int64 *)&v20);
  v5 = (_QWORD *)v19;
  if ( *(_BYTE *)(v19 + 25) || v3 < *(_QWORD *)(v19 + 32) )
    v5 = (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap;
  if ( v5 == (_QWORD *)Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap )
    return 0;
  v6 = v5 + 5;
  v7 = v5[7];
  if ( v5[8] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8 = v4[3] < 8uLL;
  *(_QWORD *)&v17 = v6;
  v9 = v4[2];
  *((_QWORD *)&v17 + 1) = v7;
  if ( !v8 )
    v4 = (_QWORD *)*v4;
  *(_QWORD *)&v18 = v4;
  *((_QWORD *)&v18 + 1) = v9;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v18, (__int64 *)&v17) )
    return 0;
  v10 = (__int64 **)v5[9];
  v11 = (__int64 **)v5[10];
  while ( v10 != v11 )
  {
    v12 = *v10;
    v13 = (_QWORD *)((char *)this + 168);
    v14 = *((_QWORD *)this + 23);
    v15 = **v10;
    if ( *((_QWORD *)this + 24) >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)&v18 = v13;
    *((_QWORD *)&v18 + 1) = v14;
    v17 = v18;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v15 + 8))(v12, &v17) )
      return 0;
    ++v10;
  }
  return 1;
}
