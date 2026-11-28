/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18012FC08
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$5 @ 0x180242ECB (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_180242ECB.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncInfo_::Cancel_::_1_::catch$11 @ 0x180242FE9 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncInfo_::get_Status_::_1_::catch$0 @ 0x18024301B (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_18024301B.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::catch$2 @ 0x18024305F (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18024305F.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::catch$1 @ 0x1802430F9 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1802430F9.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_::put_Completed_::_1_::catch$3 @ 0x180243342 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_180243342.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  OLECHAR *v7; // rcx
  volatile signed __int32 *v8; // rbx
  int v9; // eax
  HANDLE ProcessHeap; // rax
  _BYTE *v11; // rbp
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  OLECHAR *v15; // rcx
  volatile signed __int32 *v16; // rbx
  int v17; // eax
  HANDLE v18; // rax
  _BYTE *v19; // rbp
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  OLECHAR *v23; // rcx
  volatile signed __int32 *v24; // rbx
  int v25; // eax
  HANDLE v26; // rax
  _BYTE *v27; // rdx
  _BYTE *v28; // rdx
  _BYTE *v29; // rdx
  _BYTE *v30; // rdx
  _BYTE *v31; // rdx
  _BYTE v32[32]; // [rsp+0h] [rbp-68h] BYREF
  const winrt::hresult_error *v33; // [rsp+20h] [rbp-48h] BYREF
  const std::out_of_range *v34; // [rsp+28h] [rbp-40h] BYREF
  const std::invalid_argument *v35; // [rsp+30h] [rbp-38h] BYREF
  const std::exception *v36; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v38; // [rsp+70h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v33 )
    {
      v27 = v32;
      winrt::hresult_error::to_abi(*((_QWORD *)v27 + 4), *((_DWORD **)v27 + 14));
      return (_DWORD *)v38;
    }
    catch ( std::bad_alloc )
    {
      v28 = v32;
      **((_DWORD **)v28 + 14) = -2147024882;
      return (_DWORD *)v38;
    }
    catch ( const std::out_of_range *v34 )
    {
      v29 = v32;
      v3 = v29;
      *((_QWORD *)v29 + 15) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v29 + 5) + 8LL))(*((_QWORD *)v29 + 5));
      v4 = (__int64 *)winrt::to_hstring<char const *,0>(
                        (struct winrt::impl::shared_hstring_header **)v3 + 16,
                        (const CHAR **)v3 + 15);
      *((_QWORD *)v3 + 8) = 0LL;
      *((_DWORD *)v3 + 18) = -1430532899;
      *((_DWORD *)v3 + 19) = -2147483637;
      *((_QWORD *)v3 + 10) = 0LL;
      winrt::hresult_error::originate((__int64)(v3 + 64), 0x8000000B, *v4);
      winrt::hresult_error::to_abi((__int64)(v3 + 64), *((_DWORD **)v3 + 14));
      if ( *((_QWORD *)v3 + 10) )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v3 + 80);
      v7 = (OLECHAR *)*((_QWORD *)v3 + 8);
      if ( v7 )
        WINRT_IMPL_SysFreeString(v7);
      v8 = (volatile signed __int32 *)*((_QWORD *)v3 + 16);
      if ( v8 )
      {
        v9 = _InterlockedDecrement(v8 + 6);
        if ( v9 )
        {
          if ( v9 < 0 )
            _o_terminate(v7, v5, v6);
        }
        else
        {
          ProcessHeap = WINRT_IMPL_GetProcessHeap();
          WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v8);
        }
      }
      return (_DWORD *)v38;
    }
    catch ( const std::invalid_argument *v35 )
    {
      v30 = v32;
      v11 = v30;
      *((_QWORD *)v30 + 15) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v30 + 6) + 8LL))(*((_QWORD *)v30 + 6));
      v12 = (__int64 *)winrt::to_hstring<char const *,0>(
                         (struct winrt::impl::shared_hstring_header **)v11 + 16,
                         (const CHAR **)v11 + 15);
      *((_QWORD *)v11 + 8) = 0LL;
      *((_DWORD *)v11 + 18) = -1430532899;
      *((_DWORD *)v11 + 19) = -2147024809;
      *((_QWORD *)v11 + 10) = 0LL;
      winrt::hresult_error::originate((__int64)(v11 + 64), 0x80070057, *v12);
      winrt::hresult_error::to_abi((__int64)(v11 + 64), *((_DWORD **)v11 + 14));
      if ( *((_QWORD *)v11 + 10) )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v11 + 80);
      v15 = (OLECHAR *)*((_QWORD *)v11 + 8);
      if ( v15 )
        WINRT_IMPL_SysFreeString(v15);
      v16 = (volatile signed __int32 *)*((_QWORD *)v11 + 16);
      if ( v16 )
      {
        v17 = _InterlockedDecrement(v16 + 6);
        if ( v17 )
        {
          if ( v17 < 0 )
            _o_terminate(v15, v13, v14);
        }
        else
        {
          v18 = WINRT_IMPL_GetProcessHeap();
          WINRT_IMPL_HeapFree(v18, 0, (LPVOID)v16);
        }
      }
      return (_DWORD *)v38;
    }
    catch ( const std::exception *v36 )
    {
      v31 = v32;
      v19 = v31;
      *((_QWORD *)v31 + 15) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v31 + 7) + 8LL))(*((_QWORD *)v31 + 7));
      v20 = (__int64 *)winrt::to_hstring<char const *,0>(
                         (struct winrt::impl::shared_hstring_header **)v19 + 16,
                         (const CHAR **)v19 + 15);
      *((_QWORD *)v19 + 8) = 0LL;
      *((_DWORD *)v19 + 18) = -1430532899;
      *((_DWORD *)v19 + 19) = -2147467259;
      *((_QWORD *)v19 + 10) = 0LL;
      winrt::hresult_error::originate((__int64)(v19 + 64), 0x80004005, *v20);
      winrt::hresult_error::to_abi((__int64)(v19 + 64), *((_DWORD **)v19 + 14));
      if ( *((_QWORD *)v19 + 10) )
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v19 + 80);
      v23 = (OLECHAR *)*((_QWORD *)v19 + 8);
      if ( v23 )
        WINRT_IMPL_SysFreeString(v23);
      v24 = (volatile signed __int32 *)*((_QWORD *)v19 + 16);
      if ( v24 )
      {
        v25 = _InterlockedDecrement(v24 + 6);
        if ( v25 )
        {
          if ( v25 < 0 )
            _o_terminate(v23, v21, v22);
        }
        else
        {
          v26 = WINRT_IMPL_GetProcessHeap();
          WINRT_IMPL_HeapFree(v26, 0, (LPVOID)v24);
        }
      }
      return (_DWORD *)v38;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
