/*
 * XREFs of ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@AEAY00$$CBG@Z
 * Callers:
 *     _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring const &,unsigned short const (&)[1]>(
        _QWORD *a1,
        __int64 a2,
        winrt::impl *a3)
{
  struct winrt::impl::hstring_header *v4; // rdx
  struct winrt::impl::hstring_header *v5; // rdx
  _QWORD *v7; // [rsp+48h] [rbp+10h]
  winrt::impl *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  v7 = operator new(40LL);
  winrt::hstring::hstring((winrt::hstring *)&v8, &Buffer);
  v7[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::IRemoteDesktopProviderInfo>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v7[1] = 1LL;
  *v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::`vftable';
  v7[3] = winrt::impl::duplicate_hstring((winrt::impl *)c_bootSystemId, v4);
  v7[4] = winrt::impl::duplicate_hstring(v8, v5);
  *v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::`vftable';
  *a1 = v7 + 2;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  return a1;
}
