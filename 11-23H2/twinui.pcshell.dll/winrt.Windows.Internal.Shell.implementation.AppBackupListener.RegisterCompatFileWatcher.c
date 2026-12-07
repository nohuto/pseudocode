/*
 * XREFs of ?RegisterCompatFileWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::InitializeAppBackupListenerAsync$_ResumeCoro$1
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ??$NullAlloc_Error@AEAY0BH@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0BH@$$CBG@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??_Gfolder_change_reader_state@details@wil@@QEAAPEAXI@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?create_common@?$folder_change_reader_t@V?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEBG_NW4FolderChangeEvents@2@$$QEAV?$function@$$A6AXW4FolderChangeEvent@wil@@PEBG@Z@wistd@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterCompatFileWatcher(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this)
{
  __int64 v2; // rsi
  WCHAR *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  wil::details::folder_change_reader_state **v6; // r14
  wil::details::folder_change_reader_state *v7; // rcx
  __int64 v8; // rcx
  const char *v9; // r9
  wil::details::folder_change_reader_state *v10; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v13[15]; // [rsp+68h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v2 = wil::ExpandEnvironmentStringsW<std::wstring,256>((__int64)v11, (__int64)L"%windir%\\appcompat");
    v3 = (WCHAR *)((char *)this + 472);
    if ( (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 472) != (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)v2 )
    {
      std::wstring::_Tidy_deallocate((__int64)this + 472);
      *(_OWORD *)v3 = *(_OWORD *)v2;
      *(_OWORD *)((char *)this + 488) = *(_OWORD *)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_QWORD *)(v2 + 24) = 7LL;
      *(_WORD *)v2 = 0;
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    v13[0] = off_1807CA7A8;
    v13[1] = this;
    v13[13] = v13;
    if ( *((_QWORD *)this + 62) >= 8uLL )
    {
      v3 = *(WCHAR **)v3;
    }
    v10 = 0LL;
    wil::folder_change_reader_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create_common(
      &v10,
      v3,
      v4,
      v5,
      (__int64)v12);
    v6 = (wil::details::folder_change_reader_state **)((char *)this + 400);
    if ( v6 == &v10 )
    {
      v7 = v10;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
        v6,
        v10);
      v7 = 0LL;
    }
    if ( v7 )
    {
      wil::details::folder_change_reader_state::`scalar deleting destructor'(v7);
    }
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v12);
    if ( !*v6 )
    {
      CAppBackupListenerTelemetry::NullAlloc_Error<unsigned short const (&)[23]>(v8);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3FD,
      (unsigned int)"pcshell\\twinui\\appbackuplistener\\lib\\appbackuplistener.cpp",
      v9);
  }
}
