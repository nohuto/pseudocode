/*
 * XREFs of ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@0AEAY00$$CBG@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=6
_QWORD *winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,unsigned short const (&)[1]>(
        _QWORD *a1,
        winrt::impl **a2,
        winrt::impl **a3,
        ...)
{
  struct winrt::impl::hstring_header *v6; // rdx
  struct winrt::impl::hstring_header *v7; // rdx
  struct winrt::impl::hstring_header *v8; // rdx
  _QWORD *v10; // [rsp+50h] [rbp+8h]
  va_list va; // [rsp+68h] [rbp+20h]
  winrt::impl *v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, winrt::impl *);
  v10 = operator new(48LL);
  winrt::hstring::hstring((winrt::hstring *)va, &Buffer);
  v10[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::Windows::Internal::Shell::IRegistrationData>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v10[1] = 1LL;
  *v10 = &winrt::Windows::Internal::Shell::implementation::RegistrationData::`vftable';
  v10[3] = winrt::impl::duplicate_hstring(*a2, v6);
  v10[4] = winrt::impl::duplicate_hstring(*a3, v7);
  v10[5] = winrt::impl::duplicate_hstring(v12, v8);
  *v10 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RegistrationData>::`vftable';
  *a1 = v10 + 2;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)va);
  return a1;
}
