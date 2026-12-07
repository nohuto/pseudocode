/*
 * XREFs of ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEBU76@@winrt@@YA?A_PAEBUhstring@0@00@Z
 * Callers:
 *     ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,winrt::hstring const &>(
        _QWORD *a1,
        winrt::impl **a2,
        winrt::impl **a3,
        winrt::impl **a4)
{
  struct winrt::impl::hstring_header *v8; // rdx
  struct winrt::impl::hstring_header *v9; // rdx
  struct winrt::impl::hstring_header *v10; // rdx
  _QWORD *v12; // [rsp+50h] [rbp+8h]

  v12 = operator new(48LL);
  v12[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::Windows::Internal::Shell::IRegistrationData>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v12[1] = 1LL;
  *v12 = &winrt::Windows::Internal::Shell::implementation::RegistrationData::`vftable';
  v12[3] = winrt::impl::duplicate_hstring(*a2, v8);
  v12[4] = winrt::impl::duplicate_hstring(*a3, v9);
  v12[5] = winrt::impl::duplicate_hstring(*a4, v10);
  *v12 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>::`vftable';
  *a1 = v12 + 2;
  return a1;
}
