/*
 * XREFs of ?RegistryWatcherCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXW4RegistryChangeKind@wil@@PEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@8@@Z
 * Callers:
 *     wistd::__function::__func__lambda_4a70f611901877ea210a1c4f25e97126__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?BackupAppAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@Uhstring@6@00I@Z
 *     ?BackupAppAsyncWithRetry@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@Uhstring@6@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetAppThatWasDeleted@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@Uhstring@winrt@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegistryWatcherCallback(
        __int64 a1,
        int a2,
        HKEY a3,
        WCHAR *a4,
        _QWORD *a5)
{
  wil::details::registry_watcher_state **v9; // rcx
  winrt::hstring *v10; // r14
  __int64 *v11; // rbx
  struct winrt::impl::hstring_header *v12; // rdx
  struct winrt::impl::hstring_header *v13; // rdx
  volatile signed __int32 *v14; // rbx
  struct winrt::impl::hstring_header *v15; // rdx
  winrt::hstring *v16; // r14
  struct winrt::impl::hstring_header *v17; // rdx
  struct winrt::impl::hstring_header *v18; // rdx
  winrt::impl *v19; // [rsp+30h] [rbp-78h] BYREF
  struct winrt::impl::hstring_header *v20; // [rsp+38h] [rbp-70h] BYREF
  struct winrt::impl::hstring_header *v21; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v22; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 **v23; // [rsp+50h] [rbp-58h] BYREF
  winrt::impl *v24; // [rsp+58h] [rbp-50h] BYREF
  char v25; // [rsp+60h] [rbp-48h]
  volatile signed __int32 ***v26; // [rsp+68h] [rbp-40h]
  winrt::impl *v27[2]; // [rsp+70h] [rbp-38h] BYREF
  char v28; // [rsp+80h] [rbp-28h]
  struct winrt::impl::hstring_header **v29; // [rsp+88h] [rbp-20h]
  char v30; // [rsp+B8h] [rbp+10h] BYREF

  winrt::hstring::hstring((winrt::hstring *)&v19, &Buffer);
  if ( a2 == 1 )
  {
    if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(a5) )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        v9,
        0LL);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
      return;
    }
  }
  else if ( !a2 )
  {
    winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted(a1, (__int64)&v24, a3, a4);
    if ( v25 )
    {
      winrt::hstring::operator=((volatile signed __int32 **)&v19, &v24);
      v23 = &v22;
      v10 = winrt::hstring::hstring((winrt::hstring *)&v22, L"Win32");
      v29 = &v21;
      v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v21, L"Uninstall");
      v20 = winrt::impl::duplicate_hstring(v19, v12);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
        a1,
        &v30,
        (__int64 *)&v20,
        v11,
        v10,
        0);
      if ( v25 )
      {
        winrt::hstring::~hstring((volatile signed __int32 **)&v24);
      }
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasUpdatedOrInstalled(
        a1,
        (__int64)v27,
        a3,
        a4);
      if ( v28 )
      {
        winrt::hstring::operator=((volatile signed __int32 **)&v19, v27);
        if ( !v28 )
        {
          std::_Throw_bad_optional_access();
        }
        v14 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(v27[1], v13);
        v22 = v14;
        if ( winrt::operator==((__int64 *)&v22, (__int64)L"Install") )
        {
          v20 = winrt::impl::duplicate_hstring(v19, v15);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsyncWithRetry(
            a1,
            (__int64)&v30,
            (__int64 *)&v20);
        }
        else
        {
          v26 = &v23;
          v16 = winrt::hstring::hstring((winrt::hstring *)&v23, L"Win32");
          v29 = &v20;
          v20 = winrt::impl::duplicate_hstring((winrt::impl *)v14, v17);
          v21 = winrt::impl::duplicate_hstring(v19, v18);
          winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppAsync(
            a1,
            &v30,
            (__int64 *)&v21,
            (__int64 *)&v20,
            v16,
            0);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
        if ( v28 )
        {
          std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>((volatile signed __int32 **)v27);
        }
        if ( v25 )
        {
          winrt::hstring::~hstring((volatile signed __int32 **)&v24);
        }
      }
      else if ( v25 )
      {
        winrt::hstring::~hstring((volatile signed __int32 **)&v24);
      }
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
}
