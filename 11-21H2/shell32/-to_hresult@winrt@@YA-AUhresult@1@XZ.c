/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1802170C4
 * Callers:
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8___::Invoke_::_1_::catch$0 @ 0x1801336FB (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation-.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_Current_::_1_::catch$10 @ 0x180151594 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hstring_uns.c)
 *     _winrt::impl::produce_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::First_::_1_::catch$8 @ 0x1801515C6 (_winrt--impl--produce_winrt--impl--scoped_input_iterable_winrt--hstring_unsigned_short_const___c.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_HasCurrent_::_1_::catch$1 @ 0x18015167D (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_18015167D.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::MoveNext_::_1_::catch$1 @ 0x1801516AF (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1801516AF.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncAction__::_2_::shared_type_::Invoke_::_1_::catch$0 @ 0x180153384 (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncActionCompletedHandler__winrt--impl--wai.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::System::HostShellExecuteResult____::_2_::shared_type_::Invoke_::_1_::catch$0 @ 0x1802133BF (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::GetMany_::_1_::catch$1 @ 0x18056C4F9 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_18056C4F9.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_dcb18082e3d4eaa744216d5a457ce05a___::Invoke_::_1_::catch$1 @ 0x18056C9EB (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows_ea_18056C9EB.c)
 *     _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetRuntimeClassName_::_1_::catch$4 @ 0x18056CBB4 (_winrt--impl--root_implements_Wallpaper2_winrt--Windows--Foundation--IInspectable_--NonDelegatin.c)
 *     _winrt::impl::root_implements_PaintBatch_winrt::Windows::Foundation::IInspectable_IWallpaperConfiguration_::NonDelegatingGetRuntimeClassName_::_1_::catch$4 @ 0x18056CC3C (_winrt--impl--root_implements_PaintBatch_winrt--Windows--Foundation--IInspectable_IWallpaperConf.c)
 *     _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetTrustLevel_::_1_::catch$0 @ 0x18056CCA1 (_winrt--impl--root_implements_Wallpaper2_winrt--Windows--Foundation--IInspectable_-_ea_18056CCA1.c)
 *     _winrt::impl::root_implements_PaintBatch_winrt::Windows::Foundation::IInspectable_IWallpaperConfiguration_::NonDelegatingGetTrustLevel_::_1_::catch$0 @ 0x18056CD11 (_winrt--impl--root_implements_PaintBatch_winrt--Windows--Foundation--IInspectable_I_ea_18056CD11.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  OLECHAR *v4; // rcx
  _BYTE *v5; // rbp
  OLECHAR *v6; // rcx
  _BYTE *v7; // rbp
  __int64 v8; // rax
  OLECHAR *v9; // rcx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE *v13; // rdx
  _BYTE *v14; // rdx
  _BYTE v15[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v16; // [rsp+20h] [rbp-68h] BYREF
  const std::out_of_range *v17; // [rsp+28h] [rbp-60h] BYREF
  const std::invalid_argument *v18; // [rsp+30h] [rbp-58h] BYREF
  const std::exception *v19; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v21; // [rsp+90h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v16 )
    {
      v10 = v15;
      winrt::hresult_error::to_abi(*((_QWORD *)v10 + 4), *((_DWORD **)v10 + 18));
      return (_DWORD *)v21;
    }
    catch ( std::bad_alloc )
    {
      v11 = v15;
      **((_DWORD **)v11 + 18) = -2147024882;
      return (_DWORD *)v21;
    }
    catch ( const std::out_of_range *v17 )
    {
      v12 = v15;
      v3 = v12;
      *((_QWORD *)v12 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v12 + 5) + 8LL))(*((_QWORD *)v12 + 5));
      *((_QWORD *)v3 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 20,
                                (const CHAR **)v3 + 19);
      winrt::hresult_error::hresult_error((__int64)(v3 + 64), 2147483659LL, (_QWORD *)v3 + 11);
      winrt::hresult_error::to_abi((__int64)(v3 + 64), *((_DWORD **)v3 + 18));
      if ( *((_QWORD *)v3 + 10) )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)v3 + 10);
      v4 = (OLECHAR *)*((_QWORD *)v3 + 8);
      if ( v4 )
        WINRT_IMPL_SysFreeString(v4);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 20);
      return (_DWORD *)v21;
    }
    catch ( const std::invalid_argument *v18 )
    {
      v13 = v15;
      v5 = v13;
      *((_QWORD *)v13 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 6) + 8LL))(*((_QWORD *)v13 + 6));
      *((_QWORD *)v5 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 20,
                                (const CHAR **)v5 + 19);
      winrt::hresult_error::hresult_error((__int64)(v5 + 64), 2147942487LL, (_QWORD *)v5 + 11);
      winrt::hresult_error::to_abi((__int64)(v5 + 64), *((_DWORD **)v5 + 18));
      if ( *((_QWORD *)v5 + 10) )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)v5 + 10);
      v6 = (OLECHAR *)*((_QWORD *)v5 + 8);
      if ( v6 )
        WINRT_IMPL_SysFreeString(v6);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 20);
      return (_DWORD *)v21;
    }
    catch ( const std::exception *v19 )
    {
      v14 = v15;
      v7 = v14;
      *((_QWORD *)v14 + 19) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v14 + 7) + 8LL))(*((_QWORD *)v14 + 7));
      *((_QWORD *)v7 + 11) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v7 + 20,
                                (const CHAR **)v7 + 19);
      v8 = winrt::hresult_error::hresult_error((__int64)(v7 + 64), 2147500037LL, (_QWORD *)v7 + 11);
      winrt::hresult_error::to_abi(v8, *((_DWORD **)v7 + 18));
      if ( *((_QWORD *)v7 + 10) )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)v7 + 10);
      v9 = (OLECHAR *)*((_QWORD *)v7 + 8);
      if ( v9 )
      {
        WINRT_IMPL_SysFreeString(v9);
        *((_QWORD *)v7 + 8) = 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v7 + 20);
      return (_DWORD *)v21;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
