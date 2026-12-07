/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?MountPoint@?$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, volatile signed __int32 *a2)
{
  bool v3; // bl
  __int64 *v4; // rax
  const WCHAR *v5; // rax
  LPWSTR lpFileSystemNameBuffer; // rdx
  struct winrt::impl::shared_hstring_header *v8; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v9[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-28h] BYREF
  DWORD nFileSystemNameSize[2]; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp-10h]

  v9[1] = a2;
  v3 = 0;
  v10[0] = 0LL;
  *(_QWORD *)nFileSystemNameSize = 0LL;
  v12 = 7LL;
  std::wstring::_Reallocate_for<_lambda_8317d86ccc4fc543e8e6132f798c706e_,unsigned short>((__int64)v10);
  v4 = winrt::impl::consume_Windows_Management_Deployment_IPackageVolume<winrt::Windows::Management::Deployment::IPackageVolume>::MountPoint(
         (__int64 *)a2,
         v9);
  winrt::operator+(&v8, v4, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  v5 = winrt::hstring::c_str((winrt::hstring *)&v8);
  if ( GetVolumeInformationW(v5, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize[0]) )
  {
    v3 = std::wstring::find(v10, L"NTFS") != -1;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a2);
  return v3;
}
