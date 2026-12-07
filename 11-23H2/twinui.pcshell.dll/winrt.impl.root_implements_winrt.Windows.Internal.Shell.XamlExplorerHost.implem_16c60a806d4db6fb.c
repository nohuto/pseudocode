/*
 * XREFs of ?make_weak_ref@?$root_implements@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIXamlMetadataProvider@Markup@Xaml@UI@67@Ucomposing@7@UIApplicationOverrides@Xaml@UI@67@UIApplicationOverrides2@Xaml@UI@67@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callers:
 *     ?query_interface@?$root_implements@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@U134567@UIXamlMetadataProvider@Markup@Xaml@UI@67@Ucomposing@7@UIApplicationOverrides@Xaml@UI@67@UIApplicationOverrides2@Xaml@UI@67@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

volatile signed __int32 *__fastcall winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication,winrt::Windows::UI::Xaml::Markup::IXamlMetadataProvider,winrt::composing,winrt::Windows::UI::Xaml::IApplicationOverrides,winrt::Windows::UI::Xaml::IApplicationOverrides2>::make_weak_ref(
        volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  if ( v1 >= 0 )
  {
    result = (volatile signed __int32 *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = result;
    if ( result )
    {
      v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 24))(a1);
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      v10 = v4;
      *((_QWORD *)v4 + 1) = &winrt::impl::weak_source<0,1>::`vftable';
      *(_QWORD *)v4 = &winrt::impl::weak_ref<1,1>::`vftable';
      *((_QWORD *)v4 + 2) = v5;
      *((_DWORD *)v4 + 6) = v1;
      *((_DWORD *)v4 + 7) = 1;
      v6 = ((unsigned __int64)v4 >> 1) | 0x8000000000000000uLL;
      while ( 1 )
      {
        v8 = _InterlockedCompareExchange64(a1 + 2, v6, v1);
        v7 = v1 == v8;
        v1 = v8;
        if ( v7 )
        {
          _InterlockedExchangeAdd(v10 + 6, 1u);
          return v10 + 2;
        }
        if ( v8 < 0 )
        {
          break;
        }
        _InterlockedExchange(v10 + 6, v8);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
      v9 = 2 * v8 + 8;
      winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(&v10);
      return (volatile signed __int32 *)v9;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v1 + 24), 1u);
    return (volatile signed __int32 *)(2 * v1 + 8);
  }
  return result;
}
