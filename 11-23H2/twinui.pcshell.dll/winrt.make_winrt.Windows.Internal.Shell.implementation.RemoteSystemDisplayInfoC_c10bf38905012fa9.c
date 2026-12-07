/*
 * XREFs of ??$make@URemoteSystemDisplayInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@@winrt@@YA?A_PAEBUhstring@0@0@Z
 * Callers:
 *     ?NotifyDisplayInfoChanged@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@0@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::hstring const &,winrt::hstring const &>(
        _QWORD *a1,
        winrt::impl **a2,
        winrt::impl **a3)
{
  struct winrt::impl::hstring_header *v6; // rdx
  struct winrt::impl::hstring_header *v7; // rdx
  _QWORD *v9; // [rsp+50h] [rbp+8h]

  v9 = operator new(40LL);
  v9[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs,winrt::Windows::Internal::Shell::IRemoteSystemDisplayInfoChangedEventArgs>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v9[1] = 1LL;
  *v9 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  v9[3] = winrt::impl::duplicate_hstring(*a2, v6);
  v9[4] = winrt::impl::duplicate_hstring(*a3, v7);
  *v9 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemDisplayInfoChangedEventArgs::`vftable';
  *a1 = v9 + 2;
  return a1;
}
