/*
 * XREFs of ??$make_factory@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ?Current@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0ProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_xfg_dispatch_icall_nop
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=4
char **__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>(
        char **a1)
{
  __int64 v2; // rbx
  winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *v3; // rdi
  char *v4; // rdi
  signed int v5; // eax
  char *v7; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9[4]; // [rsp+50h] [rbp-20h] BYREF
  winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *v10; // [rsp+A8h] [rbp+38h] BYREF
  char *v11; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+48h] BYREF

  winrt::impl::get_static_lifetime_map(&v12);
  v8[0] = L"Windows.Internal.Shell.ProcessTracker";
  v8[1] = 37LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  v11 = 0LL;
  v2 = v12;
  (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v12 + 48LL))(v12, v9[0], &v11);
  if ( v11 )
  {
    *a1 = v11;
  }
  else
  {
    v3 = (winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *)operator new(40LL);
    v10 = v3;
    winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker::ProcessTracker(v3);
    *(_QWORD *)v3 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>::`vftable';
    v4 = (char *)v3 + 16;
    v7 = v4;
    v8[0] = &`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>'::`7'::lock);
    (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v2 + 48LL))(v2, v9[0], &v11);
    if ( v11 )
    {
      *a1 = v11;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker **))(*(_QWORD *)v2 + 80LL))(
             v2,
             v9[0],
             v4,
             &v10);
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5);
      }
      v7 = 0LL;
      *a1 = v4;
    }
    ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>'::`7'::lock);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v7);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  return a1;
}
