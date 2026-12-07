/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 * Callers:
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::operator+(
        struct winrt::impl::shared_hstring_header **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v4; // rax
  _QWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF

  v6[0] = a3;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)(a3 + 2 * v4) );
  v6[1] = v4;
  winrt::hstring::operator std::basic_string_view<unsigned short>(a2, v7);
  winrt::impl::concat_hstring(a1, (__int64)v7, (__int64)v6);
  return a1;
}
