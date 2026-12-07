/*
 * XREFs of ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HandlePackageEventHelper@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@0@Z
 *     ?Id@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageInstallingEventArgs@UIPackageInstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Package@?$consume_Windows_ApplicationModel_IPackageInstallingEventArgs@UIPackageInstallingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageInstallEvent(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  __int64 *v3; // rsi
  winrt::Windows::Foundation::IUnknown *v4; // r14
  __int64 *v6; // rax
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rbx
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v9; // rcx
  winrt::impl **v10; // r15
  struct winrt::impl::hstring_header *v11; // rdx
  _DWORD *v12; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  winrt::impl *v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v14, &Buffer);
  try
  {
    v6 = winrt::impl::consume_Windows_ApplicationModel_IPackageInstallingEventArgs<winrt::Windows::ApplicationModel::IPackageInstallingEventArgs>::Package(
           v3,
           &v15);
    winrt::impl::consume_Windows_ApplicationModel_IPackage<winrt::Windows::ApplicationModel::IPackage>::Id(v6, &v22);
    if ( v15 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
    }
    v7 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                                       &v22,
                                       &v16);
    if ( &v14 == v7 )
    {
      v8 = v14;
    }
    else
    {
      v8 = *v7;
      *v7 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
      v14 = v8;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
    if ( winrt::impl::consume_Windows_ApplicationModel_IPackageInstallingEventArgs<winrt::Windows::ApplicationModel::IPackageInstallingEventArgs>::IsComplete(v3)
      && winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
           v9,
           (struct winrt::Windows::ApplicationModel::PackageId *)&v22) )
    {
      v17[1] = (__int64)v17;
      v10 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)v17, L"Install");
      v16 = winrt::impl::duplicate_hstring((winrt::impl *)v8, v11);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageEventHelper(a1, &v16, v10);
    }
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
  }
  catch ( ... )
  {
    v17[0] = (__int64)winrt::hstring::c_str((winrt::hstring *)&v14);
    v12 = winrt::to_hresult(&v22);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[54],winrt::hresult,unsigned short const *>(
      v13,
      v12,
      v17);
    v3 = a3;
    v4 = a2;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  if ( *(_QWORD *)v4 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v4);
  }
  if ( *v3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v3);
  }
}
