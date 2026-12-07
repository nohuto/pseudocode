/*
 * XREFs of ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAY00$$CBG@Z
 * Callers:
 *     _lambda_501a545e3e62ea2d6f88499b5047d98e_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring,unsigned short const (&)[1]>(
        _QWORD *a1,
        winrt::impl **a2,
        winrt::impl *a3)
{
  struct winrt::impl::hstring_header *v5; // rdx
  struct winrt::impl::hstring_header *v6; // rdx
  _QWORD *v8; // [rsp+50h] [rbp+8h]
  winrt::impl *v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = operator new(40LL);
  winrt::hstring::hstring((winrt::hstring *)&v9, &Buffer);
  v8[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::IRemoteDesktopProviderInfo>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v8[1] = 1LL;
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::`vftable';
  v8[3] = winrt::impl::duplicate_hstring(*a2, v5);
  v8[4] = winrt::impl::duplicate_hstring(v9, v6);
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::`vftable';
  *a1 = v8 + 2;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v9);
  return a1;
}
