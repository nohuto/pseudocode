/*
 * XREFs of ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1800528C0
 * Callers:
 *     ?QueryInterface@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1800525B0 (-QueryInterface@-$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt.c)
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ @ 0x180052848 (--$get_weak@VWallpaper2@@@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x18056DC94 (-unconditional_release_ref@-$com_ptr@U-$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref(
        volatile signed __int64 *a1)
{
  signed __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 < 0 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v1 + 24), 1u);
    return 2 * v1 + 8;
  }
  else
  {
    v3 = (unsigned __int64)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 24))(a1);
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      *(_QWORD *)(v3 + 8) = &winrt::impl::weak_source<1,1>::`vftable';
      *(_QWORD *)v3 = &winrt::impl::weak_ref<1,1>::`vftable';
      *(_DWORD *)(v3 + 24) = v1;
      *(_DWORD *)(v3 + 28) = 1;
      *(_QWORD *)(v3 + 16) = v4;
    }
    else
    {
      v3 = 0LL;
    }
    v9 = v3;
    if ( v3 )
    {
      while ( 1 )
      {
        v6 = _InterlockedCompareExchange64(a1 + 1, (v3 >> 1) | 0x8000000000000000uLL, v1);
        v5 = v1 == v6;
        v1 = v6;
        if ( v5 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 1u);
          return v3 + 8;
        }
        if ( v6 < 0 )
          break;
        _InterlockedExchange((volatile __int32 *)(v3 + 24), v6);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v6 + 24), 1u);
      v8 = 2 * v6 + 8;
      winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref(&v9);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
}
