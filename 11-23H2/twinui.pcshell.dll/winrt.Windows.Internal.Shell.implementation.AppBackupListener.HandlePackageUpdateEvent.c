/*
 * XREFs of ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?TargetPackage@?$consume_Windows_ApplicationModel_IPackageUpdatingEventArgs@UIPackageUpdatingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUpdateEvent(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  __int64 *v3; // rsi
  winrt::Windows::Foundation::IUnknown *v4; // r14
  __int64 *v6; // rax
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  signed int v9; // eax
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v10; // rcx
  winrt::impl **v11; // r15
  struct winrt::impl::hstring_header *v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18[8]; // [rsp+38h] [rbp-40h] BYREF
  winrt::impl *v23; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v15, &Buffer);
  try
  {
    v6 = winrt::impl::consume_Windows_ApplicationModel_IPackageUpdatingEventArgs<winrt::Windows::ApplicationModel::IPackageUpdatingEventArgs>::TargetPackage(
           v3,
           &v17);
    winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(v6, &v16);
    if ( v17 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    }
    v7 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                       &v16,
                                       &v23);
    if ( &v15 == v7 )
    {
      v8 = v15;
    }
    else
    {
      v8 = *v7;
      *v7 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      v15 = v8;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
    LOBYTE(v23) = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, winrt::impl **))(*(_QWORD *)*v3 + 80LL))(*v3, &v23);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9);
    }
    if ( (_BYTE)v23
      && winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
           v10,
           (struct winrt::Windows::ApplicationModel::PackageId *)&v16) )
    {
      v18[1] = (__int64)v18;
      v11 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)v18, L"Update");
      v23 = winrt::impl::duplicate_hstring((winrt::impl *)v8, v12);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(a1, &v23, v11);
    }
    if ( v16 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
    }
  }
  catch ( ... )
  {
    v18[0] = (__int64)winrt::hstring::c_str((winrt::hstring *)&v15);
    v13 = winrt::to_hresult(&v23);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[53],winrt::hresult,unsigned short const *>(
      v14,
      v13,
      v18);
    v3 = a3;
    v4 = a2;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  if ( *(_QWORD *)v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v4);
  }
  if ( *v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v3);
  }
}
