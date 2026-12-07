/*
 * XREFs of ??$make_factory@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ?Current@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 * Callees:
 *     ??0WindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_xfg_dispatch_icall_nop
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=4
char **__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>(
        char **a1)
{
  __int64 v2; // rbx
  winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *v3; // rdi
  char *v4; // rdi
  signed int v5; // eax
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8[5]; // [rsp+48h] [rbp-28h] BYREF
  winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *v9; // [rsp+A8h] [rbp+38h] BYREF
  char *v10; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v11; // [rsp+B8h] [rbp+48h] BYREF

  winrt::impl::get_static_lifetime_map(&v11);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v8,
    L"Windows.Internal.Shell.WindowsTracker",
    37);
  v10 = 0LL;
  v2 = v11;
  (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v11 + 48LL))(v11, v8[0], &v10);
  if ( v10 )
  {
    *a1 = v10;
  }
  else
  {
    v3 = (winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *)operator new(40LL);
    v9 = v3;
    winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker(v3);
    *(_QWORD *)v3 = &winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::`vftable';
    v4 = (char *)v3 + 16;
    v7[0] = v4;
    v7[1] = &`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v2 + 48LL))(v2, v8[0], &v10);
    if ( v10 )
    {
      *a1 = v10;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
      if ( v4 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v7);
      }
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker **))(*(_QWORD *)v2 + 80LL))(
             v2,
             v8[0],
             v4,
             &v9);
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5);
      }
      *a1 = v4;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    }
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
  return a1;
}
