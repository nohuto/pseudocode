/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1801B19E8
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::Invoke_::_1_::catch$0 @ 0x18034E88D (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 *     _winrt::impl::root_implements_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::NonDelegatingGetTrustLevel_::_1_::catch$0 @ 0x18035755E (_winrt--impl--root_implements_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hst.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_HasCurrent_::_1_::catch$1 @ 0x18036102C (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hstring_std.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::GetMany_::_1_::catch$1 @ 0x18036105E (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_18036105E.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  _BYTE *v4; // rbp
  _BYTE *v5; // rbp
  __int64 v6; // rax
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE v12[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v13; // [rsp+20h] [rbp-68h] BYREF
  const std::out_of_range *v14; // [rsp+28h] [rbp-60h] BYREF
  const std::invalid_argument *v15; // [rsp+30h] [rbp-58h] BYREF
  const std::exception *v16; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v18; // [rsp+90h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v13 )
    {
      v7 = v12;
      winrt::hresult_error::to_abi(*((_QWORD *)v7 + 4), *((_DWORD **)v7 + 18));
      return (_DWORD *)v18;
    }
    catch ( std::bad_alloc )
    {
      v8 = v12;
      **((_DWORD **)v8 + 18) = -2147024882;
      return (_DWORD *)v18;
    }
    catch ( const std::out_of_range *v14 )
    {
      v9 = v12;
      v3 = v9;
      *((_QWORD *)v9 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 5) + 8LL))(*((_QWORD *)v9 + 5));
      *((_QWORD *)v3 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 20,
                                (const CHAR **)v3 + 19);
      winrt::hresult_error::hresult_error((__int64)(v3 + 64), winrt::impl::error_out_of_bounds, (__int64 *)v3 + 11);
      winrt::hresult_error::to_abi((__int64)(v3 + 64), *((_DWORD **)v3 + 18));
      winrt::hresult_error::~hresult_error((OLECHAR **)v3 + 8);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 20);
      return (_DWORD *)v18;
    }
    catch ( const std::invalid_argument *v15 )
    {
      v10 = v12;
      v4 = v10;
      *((_QWORD *)v10 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 6) + 8LL))(*((_QWORD *)v10 + 6));
      *((_QWORD *)v4 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v4 + 20,
                                (const CHAR **)v4 + 19);
      winrt::hresult_error::hresult_error((__int64)(v4 + 64), winrt::impl::error_invalid_argument, (__int64 *)v4 + 11);
      winrt::hresult_error::to_abi((__int64)(v4 + 64), *((_DWORD **)v4 + 18));
      winrt::hresult_error::~hresult_error((OLECHAR **)v4 + 8);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v4 + 20);
      return (_DWORD *)v18;
    }
    catch ( const std::exception *v16 )
    {
      v11 = v12;
      v5 = v11;
      *((_QWORD *)v11 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 7) + 8LL))(*((_QWORD *)v11 + 7));
      *((_QWORD *)v5 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 20,
                                (const CHAR **)v5 + 19);
      v6 = winrt::hresult_error::hresult_error((__int64)(v5 + 64), winrt::impl::error_fail, (__int64 *)v5 + 11);
      winrt::hresult_error::to_abi(v6, *((_DWORD **)v5 + 18));
      winrt::hresult_error::~hresult_error((OLECHAR **)v5 + 8);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 20);
      return (_DWORD *)v18;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
