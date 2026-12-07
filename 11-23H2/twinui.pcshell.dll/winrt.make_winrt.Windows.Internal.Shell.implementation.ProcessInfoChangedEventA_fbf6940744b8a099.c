/*
 * XREFs of ??$make@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEAUhstring@6@AEAIAEA_N@winrt@@YA?A_PAEAUhstring@0@AEAIAEA_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::hstring &,unsigned int &,bool &>(
        _QWORD *a1,
        winrt::impl **a2,
        _DWORD *a3,
        _BYTE *a4)
{
  struct winrt::impl::hstring_header *v8; // rdx
  _QWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = operator new(40LL);
  v10[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::Windows::Internal::Shell::IProcessInfoChangedEventArgs>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v10[1] = 1LL;
  *v10 = &winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::`vftable';
  v10[3] = winrt::impl::duplicate_hstring(*a2, v8);
  *((_DWORD *)v10 + 8) = *a3;
  *((_BYTE *)v10 + 36) = *a4;
  *v10 = &winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::`vftable';
  *a1 = v10 + 2;
  return a1;
}
