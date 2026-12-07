/*
 * XREFs of _lambda_8b704ebb29aad06c132675a409f0e3ee_::operator()
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8b704ebb29aad06c132675a409f0e3ee__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ
 *     DumpSettingsDataIfEnabled
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_8b704ebb29aad06c132675a409f0e3ee_::operator()(AppCustomizedMenuMap **a1, _DWORD *a2)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rax
  int v9; // eax
  const char *v10; // r9
  __int64 v11[4]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v12[72]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD *v13; // [rsp+98h] [rbp-40h] BYREF
  __int64 v14[4]; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int64 v16; // [rsp+F0h] [rbp+18h] BYREF

  v4 = *a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    258,
    "AppSettings: watcher_state=%d",
    *a2);
  if ( (v4 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      262LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( (v4 & 5) != 0 )
  {
    v5 = (RTL_SRWLOCK *)((char *)*a1 + 48);
    AcquireSRWLockExclusive(v5);
    try
    {
      v8 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
             a2,
             (__int64)v11,
             v6,
             v7);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)*a1 + 56, v8);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v14);
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        &v13,
        &v16,
        (_QWORD *)*v13,
        v13);
      operator delete((__int64)v13);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v12);
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy(v11);
      v9 = AppCustomizedMenuMap::_SetCustomActions(*a1);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          272LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
      }
      DumpSettingsDataIfEnabled((__int64)*a1 + 56);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x115,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v10);
    }
  }
}
