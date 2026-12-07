/*
 * XREFs of ?UpdateAppView@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Ref_count_obj2@VUwpAppPackageInfo@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VUwpAppPackageInfo@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$shared_ptr@VUwpAppPackageInfo@@@1@@Z
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VUwpAppPackageInfo@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Lower_bound_duplicate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$com_query@UIWinRTApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AumidToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?IsAppActive@UwpAppPackageInfo@@QEAA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateView@UwpAppPackageInfo@@QEAAXPEAUIWinRTApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall UwpAppStateManager::UpdateAppView(RTL_SRWLOCK *a1, RTL_SRWLOCK *a2, int a3, __int64 a4)
{
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, void **); // rbx
  void **v9; // rax
  int v10; // eax
  char v11; // r15
  char v12; // r12
  RTL_SRWLOCK *v13; // rdi
  __int64 *v14; // r14
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // rbx
  std::_Ref_count_base *v19; // rcx
  std::_Ref_count_base *v20; // rax
  __int128 *v21; // rdx
  LPVOID pv; // [rsp+20h] [rbp-51h] BYREF
  __int64 v23; // [rsp+28h] [rbp-49h] BYREF
  RTL_SRWLOCK *v24; // [rsp+30h] [rbp-41h] BYREF
  void *v25; // [rsp+38h] [rbp-39h] BYREF
  std::_Ref_count_base *v26; // [rsp+40h] [rbp-31h]
  _BYTE v27[16]; // [rsp+48h] [rbp-29h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-19h]
  __int128 v29; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v24 = a2;
  wil::com_query<IWinRTApplicationView,IApplicationView * &>(
    &v23,
    (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v24);
  pv = 0LL;
  v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, void **))*((_QWORD *)a2->Ptr + 17);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  v10 = v8(a2, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\uwpappstatemanager.cpp",
      (const char *)(unsigned int)v10,
      (int)pv);
  }
  Windows::Internal::FamilySafety::AppLimits::AumidToAppId(&v29, (wchar_t *)pv);
  v11 = 0;
  v12 = 0;
  v13 = a1 + 6;
  AcquireSRWLockExclusive(a1 + 6);
  v24 = a1 + 6;
  v14 = (__int64 *)&a1[7];
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>,0>>::_Find_lower_bound<std::wstring>(
    v14,
    (__int64)v27,
    (char *)&v29);
  v15 = v28;
  if ( !std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>,0>>::_Lower_bound_duplicate<std::wstring>(
          v16,
          (__int64)v28,
          (char *)&v29)
    || v15 == (__int64 *)*v14 )
  {
    if ( a3 != 1 )
    {
      v25 = operator new(64LL);
      v20 = (std::_Ref_count_base *)std::_Ref_count_obj2<UwpAppPackageInfo>::_Ref_count_obj2<UwpAppPackageInfo>(
                                      (__int64)v25,
                                      (__int64)&v29);
      v25 = (char *)v20 + 16;
      v26 = v20;
      UwpAppPackageInfo::UpdateView((__int64)v20 + 16, v23, a3);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<UwpAppPackageInfo>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<UwpAppPackageInfo>>>,0>>::_Emplace<std::wstring const &,std::shared_ptr<UwpAppPackageInfo> &>(
        v14,
        (__int64)v27,
        (char *)&v29,
        &v25);
      v11 = 1;
      if ( v26 )
      {
        std::_Ref_count_base::_Decref(v26);
      }
    }
  }
  else
  {
    UwpAppPackageInfo::UpdateView(v15[8], v23, a3);
    if ( a3 == 1 && !UwpAppPackageInfo::IsAppActive((UwpAppPackageInfo *)v15[8]) )
    {
      v12 = 1;
      v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>::_Extract(
              v14,
              v15);
      v19 = (std::_Ref_count_base *)v18[9];
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
      std::wstring::_Tidy_deallocate((__int64)(v18 + 4));
      std::_Deallocate<16,0>(v18, 0x50uLL);
    }
  }
  if ( v13 )
  {
    ReleaseSRWLockExclusive(v13);
  }
  if ( v11 || v12 )
  {
    v21 = &v29;
    if ( v30 >= 8 )
    {
      v21 = (__int128 *)v29;
    }
    LOBYTE(v17) = v11;
    (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a4 + 24LL))(a4, v21, v17);
  }
  std::wstring::_Tidy_deallocate((__int64)&v29);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
}
