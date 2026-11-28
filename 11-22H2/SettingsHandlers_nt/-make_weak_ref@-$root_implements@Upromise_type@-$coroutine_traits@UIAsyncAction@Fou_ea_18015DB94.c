/*
 * XREFs of ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x18015DB94
 * Callers:
 *     ?query_interface@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x18015DE28 (-query_interface@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@F_ea_18015DE28.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?put@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@QEAAPEAPEAU?$weak_ref@$00$00@impl@2@XZ @ 0x180115AC4 (-put@-$com_ptr@U-$weak_ref@$00$00@impl@winrt@@@winrt@@QEAAPEAPEAU-$weak_ref@$00$00@impl@2@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x180116088 (-unconditional_release_ref@-$com_ptr@U-$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::make_weak_ref(
        volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx
  void **v4; // rdx
  _QWORD *v5; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 >= 0 )
  {
    v12 = 0LL;
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 24))(a1);
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      v4 = &winrt::impl::weak_source<1,1>::`vftable';
      v5[1] = &winrt::impl::weak_source<1,1>::`vftable';
      *v5 = &winrt::impl::weak_ref<1,1>::`vftable';
      v5[2] = v6;
      *((_DWORD *)v5 + 6) = v1;
      *((_DWORD *)v5 + 7) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    *winrt::com_ptr<winrt::impl::weak_ref<1,1>>::put(&v12, (__int64)v4) = v5;
    if ( v12 )
    {
      v7 = (v12 >> 1) | 0x8000000000000000uLL;
      while ( 1 )
      {
        v9 = _InterlockedCompareExchange64(a1 + 1, v7, v1);
        v8 = v1 == v9;
        v1 = v9;
        if ( v8 )
        {
          v11 = v12;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 1u);
          return v11 + 8;
        }
        if ( v9 < 0 )
          break;
        _InterlockedExchange((volatile __int32 *)(v12 + 24), v9);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v9 + 24), 1u);
      v10 = 2 * v9 + 8;
      if ( v12 )
        winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((volatile signed __int32 **)&v12);
      return v10;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v1 + 24), 1u);
    return 2 * v1 + 8;
  }
}
