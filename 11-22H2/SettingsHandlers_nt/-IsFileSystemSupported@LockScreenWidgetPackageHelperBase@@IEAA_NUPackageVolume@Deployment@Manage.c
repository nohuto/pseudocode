/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x18014B748
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1 @ 0x180148470 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1.c)
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1 @ 0x18014BEA0 (LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18005004C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@Z @ 0x180138194 (--$_Reallocate_for@V_lambda_8317d86ccc4fc543e8e6132f798c706e_@@G@-$basic_string@GU-$char_traits@.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x18014091C (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ?MountPoint@?$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014C774 (-MountPoint@-$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Ma.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, volatile signed __int32 *a2)
{
  bool v3; // bl
  __int64 *v4; // rax
  const WCHAR *v5; // rax
  LPWSTR lpFileSystemNameBuffer; // rdx
  volatile signed __int32 *v8; // [rsp+40h] [rbp-40h] BYREF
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
  v4 = (__int64 *)winrt::impl::consume_Windows_Management_Deployment_IPackageVolume<winrt::Windows::Management::Deployment::IPackageVolume>::MountPoint(
                    a2,
                    v9);
  winrt::operator+((__int64)&v8, v4, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  v5 = winrt::hstring::c_str((winrt::hstring *)&v8);
  if ( GetVolumeInformationW(v5, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize[0]) )
    v3 = std::wstring::find(v10, (__int64)L"NTFS") != -1;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a2);
  return v3;
}
