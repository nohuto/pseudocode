/*
 * XREFs of ??$make_factory@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ?CreateInstance2@XamlExplorerHostChildWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@7@@Z
 *     ?CreateInstance@XamlExplorerHostChildWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@7@@Z
 *     ?CreateInstance@XamlExplorerHostWindow_WASDK@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@67@@Z
 *     ?EnsureXamlApplication_WASDK@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHXZ
 *     ?XamlExplorerHost_WASDK_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>(
        _QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  signed int v6; // eax
  __int64 v7[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v9[8]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp+17h] BYREF

  v10 = a1;
  winrt::impl::get_static_lifetime_map(v7);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v11,
    L"Windows.Internal.Shell.XamlExplorerHost.WASDK.XamlApplication_WASDK",
    67);
  v8 = 0LL;
  v2 = v7[0];
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7[0] + 48LL))(v7[0], v11[0], &v8);
  if ( v8 )
  {
    *a1 = v8;
  }
  else
  {
    v4 = operator new(48LL);
    v5 = v4 + 2;
    v4[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK,winrt::Windows::Foundation::IActivationFactory>::`vftable';
    v4[3] = &winrt::impl::produce<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK,winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::IXamlApplication_WASDKStatics>::`vftable';
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    v4[1] = 1LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    *v4 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>::`vftable';
    v10 = v4 + 2;
    v7[2] = (__int64)&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock);
    v2 = v7[0];
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7[0] + 48LL))(v7[0], v11[0], &v8);
    if ( v8 )
    {
      *a1 = v8;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock);
      if ( v5 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, _BYTE *))(*(_QWORD *)v2 + 80LL))(v2, v11[0], v5, v9);
      if ( v6 < 0 )
      {
        winrt::throw_hresult(v6);
      }
      *a1 = v5;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock);
    }
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v7);
  }
  return a1;
}
