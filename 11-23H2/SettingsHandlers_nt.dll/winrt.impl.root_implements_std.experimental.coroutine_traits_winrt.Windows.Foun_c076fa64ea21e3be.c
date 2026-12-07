/*
 * XREFs of ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 * Callers:
 *     ?query_interface@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?put@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@QEAAPEAPEAU?$weak_ref@$00$00@impl@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00$00@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::make_weak_ref(
        volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 >= 0 )
  {
    v11 = 0LL;
    v4 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 24))(a1);
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      v4[1] = &winrt::impl::weak_source<1,1>::`vftable';
      *v4 = &winrt::impl::weak_ref<1,1>::`vftable';
      v4[2] = v5;
      *((_DWORD *)v4 + 6) = v1;
      *((_DWORD *)v4 + 7) = 1;
    }
    else
    {
      v4 = 0LL;
    }
    *winrt::com_ptr<winrt::impl::weak_ref<1,1>>::put((volatile signed __int32 **)&v11) = (volatile signed __int32 *)v4;
    if ( v11 )
    {
      v6 = (v11 >> 1) | 0x8000000000000000uLL;
      while ( 1 )
      {
        v8 = _InterlockedCompareExchange64(a1 + 1, v6, v1);
        v7 = v1 == v8;
        v1 = v8;
        if ( v7 )
        {
          v10 = v11;
          _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 1u);
          return v10 + 8;
        }
        if ( v8 < 0 )
        {
          break;
        }
        _InterlockedExchange((volatile __int32 *)(v11 + 24), v8);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
      v9 = 2 * v8 + 8;
      if ( v11 )
      {
        winrt::com_ptr<winrt::impl::weak_ref<1,1>>::unconditional_release_ref((volatile signed __int32 **)&v11);
      }
      return v9;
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
