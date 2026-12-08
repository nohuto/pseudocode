/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, volatile signed __int32 *a2)
{
  ULONG_PTR v3; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rdx
  bool v6; // bl
  _WORD *v7; // rdi
  __int64 i; // rcx
  __int64 *v9; // rax
  const WCHAR *v10; // rax
  LPWSTR lpFileSystemNameBuffer; // rdx
  struct winrt::impl::shared_hstring_header *v13; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v14[2]; // [rsp+48h] [rbp-38h] BYREF
  struct _SP_DEVINFO_DATA nFileSystemNameSize; // [rsp+58h] [rbp-28h] BYREF

  v14[1] = a2;
  *(_OWORD *)&nFileSystemNameSize.cbSize = 0LL;
  *(__m128i *)&nFileSystemNameSize.ClassGuid.Data4[4] = _mm_load_si128((const __m128i *)&_xmm);
  v3 = std::wstring::_Calculate_growth((__int64)&nFileSystemNameSize, 260LL);
  size_of = std::_Get_size_of_n<2>(v3 + 1);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)&nFileSystemNameSize.cbSize = v5;
  *(_QWORD *)&nFileSystemNameSize.ClassGuid.Data4[4] = 260LL;
  nFileSystemNameSize.Reserved = v3;
  v6 = 0;
  v7 = v5;
  for ( i = 260LL; i; --i )
  {
    *v7++ = 0;
  }
  *((_WORD *)v5 + 260) = 0;
  v9 = winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon((__int64 **)a2, v14);
  winrt::operator+(&v13, v9, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v14);
  v10 = winrt::hstring::c_str((winrt::hstring *)&v13);
  if ( GetVolumeInformationW(
         v10,
         0LL,
         0,
         0LL,
         0LL,
         0LL,
         lpFileSystemNameBuffer,
         *(DWORD *)&nFileSystemNameSize.ClassGuid.Data4[4]) )
  {
    v6 = std::wstring::find(&nFileSystemNameSize, L"NTFS") != -1;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
  std::wstring::_Tidy_deallocate((void **)&nFileSystemNameSize);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)a2);
  return v6;
}
