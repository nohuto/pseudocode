/*
 * XREFs of ?LaunchNotification@NotificationManagerService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@NotificationManagerService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHPEB_W@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z
 *     ?GetToastContentXML@ToastHelpers@NotificationManager@CreativeFramework@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall CreativeFramework::Actions::NotificationManagerService::LaunchNotification(
        CreativeFramework::Actions::NotificationManagerService *this)
{
  __int64 v2; // rax
  int v3; // eax
  bool v4; // si
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, PVOID, __int64); // r14
  const WCHAR *v7; // rax
  __int64 v8; // r13
  const WCHAR *v9; // rax
  PVOID Reserved1; // r15
  const WCHAR *ToastContentXML; // rax
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r9
  int v14; // eax
  int v15; // [rsp+28h] [rbp-89h]
  const WCHAR *v16; // [rsp+48h] [rbp-69h] BYREF
  __int64 v17; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-59h] BYREF
  HSTRING_HEADER v19; // [rsp+60h] [rbp-51h] BYREF
  __int64 v20; // [rsp+78h] [rbp-39h]
  const void *v21[4]; // [rsp+80h] [rbp-31h] BYREF
  HSTRING_HEADER v22; // [rsp+A0h] [rbp-11h] BYREF
  HSTRING_HEADER v23; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v18);
  v17 = 0LL;
  v2 = *v18;
  v17 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 72))(v18, &v17);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      113LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
      (const char *)(unsigned int)v3,
      v15);
  }
  std::wstring::wstring((__int64)&v19, L"isGhost");
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
    (__int64 *)this + 15,
    (__int64 *)&v16,
    (__int64)&v19);
  std::wstring::_Tidy((const void **)&v19.Reserved.Reserved1, 1, 0LL);
  v4 = v16 != *((const WCHAR **)this + 15) && std::wstring::compare((__int64)(v16 + 32), (wchar_t *)L"true") == 0;
  v5 = v17;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64))(*(_QWORD *)v17 + 56LL);
  v7 = (const WCHAR *)((char *)this + 80);
  if ( *((_QWORD *)this + 13) >= 8uLL )
  {
    v7 = *(const WCHAR **)v7;
  }
  v16 = v7;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v16);
  v8 = *((_QWORD *)this + 14);
  v9 = (const WCHAR *)((char *)this + 48);
  if ( *((_QWORD *)this + 9) >= 8uLL )
  {
    v9 = *(const WCHAR **)v9;
  }
  v16 = v9;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v16)[1].Reserved.Reserved1;
  ToastContentXML = (const WCHAR *)CreativeFramework::NotificationManager::ToastHelpers::GetToastContentXML(
                                     *((_QWORD *)this + 17),
                                     v21);
  if ( *((_QWORD *)ToastContentXML + 3) >= 8uLL )
  {
    ToastContentXML = *(const WCHAR **)ToastContentXML;
  }
  v16 = ToastContentXML;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, &v16);
  LOBYTE(v13) = v4;
  v14 = v6(v5, v12[1].Reserved.Reserved1, Reserved1, v13);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      117LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
      (const char *)(unsigned int)v14,
      v8);
  }
  v20 = 0LL;
  std::wstring::_Tidy(v21, 1, 0LL);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v17);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v18);
}
