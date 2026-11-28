/*
 * XREFs of ?DeepCopy@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV123@XZ @ 0x1801E9D88
 * Callers:
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801EAFF0 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@AEBU01@@Z @ 0x1800B75D0 (--0-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VIF.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x1800B7D3C (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@UWa.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137D50 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@1@@Z @ 0x1801E7480 (--$_Emplace@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_p.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ForwarderMap *__fastcall Microsoft::Diagnostics::ForwarderMap::DeepCopy(
        _QWORD **a1,
        Microsoft::Diagnostics::ForwarderMap *a2)
{
  int v4; // r14d
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD v9[2]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-41h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-39h]
  _BYTE v12[16]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v13[6]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+A8h] [rbp+2Fh]

  v9[1] = a2;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a2);
  v4 = 1;
  v5 = *a1;
  v6 = (_QWORD *)*v5;
  v9[0] = *v5;
  while ( v6 != v5 )
  {
    std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
      v14,
      (__int64)(v6 + 4));
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 24LL))(v15, v10);
    std::wstring::wstring(v13, (__int64)v14);
    v13[4] = *v7;
    v13[5] = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v4 |= 2u;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Emplace<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>(
      (__int64 *)a2,
      (__int64)v12,
      (char *)v13);
    std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>::~pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    if ( v11 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
    std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>::~pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(v9);
    v6 = (_QWORD *)v9[0];
  }
  return a2;
}
