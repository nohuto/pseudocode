/*
 * XREFs of ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18011AA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800576D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180090258 (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??$?0V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180117EAC (--$-0V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$char_traits@.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18011919C (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x18012788C (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18012879C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::Invoke(
        SystemSettings::Speech::AddVoicesAction *this,
        HWND a2,
        unsigned int a3)
{
  __int64 v4; // r8
  unsigned int v5; // r8d
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  __int64 v13[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14[3]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180363590, a3);
  std::wstring::assign((_QWORD *)this + 31, &LocaleName, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180363528, v5);
  std::vector<std::wstring>::vector<std::wstring>(v14, **((_QWORD ***)this + 36), *((_QWORD **)this + 36));
  v6 = std::vector<std::wstring>::vector<std::wstring>(v13, v14);
  v8 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *((_BYTE *)this + 344) = 1;
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 35);
    SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180363738, v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v12);
    std::vector<std::wstring>::_Tidy((__int64)v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)(unsigned int)v8);
    std::vector<std::wstring>::_Tidy((__int64)v14);
    return v9;
  }
}
