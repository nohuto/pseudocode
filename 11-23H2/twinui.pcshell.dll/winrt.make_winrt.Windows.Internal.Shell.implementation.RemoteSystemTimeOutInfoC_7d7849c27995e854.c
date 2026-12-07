/*
 * XREFs of ??$make@URemoteSystemTimeOutInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@winrt@@YA?A_PAEBUhstring@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,winrt::hstring const &,std::chrono::duration<__int64,std::ratio<1,10000000>> const &>(
        _QWORD *a1,
        winrt::impl **a2,
        _QWORD *a3)
{
  struct winrt::impl::hstring_header *v6; // rdx
  _QWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(40LL);
  v8[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,winrt::Windows::Internal::Shell::IRemoteSystemTimeOutInfoChangedEventArgs>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v8[1] = 1LL;
  *v8 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs::`vftable';
  v8[3] = winrt::impl::duplicate_hstring(*a2, v6);
  v8[4] = *a3;
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs>::`vftable';
  *a1 = v8 + 2;
  return a1;
}
