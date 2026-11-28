/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18012D538
 * Callers:
 *     ?report_failed_invoke@impl@winrt@@YA_NXZ @ 0x18012D270 (-report_failed_invoke@impl@winrt@@YA_NXZ.c)
 *     ?terminate@winrt@@YAXXZ @ 0x1801B7C6C (-terminate@winrt@@YAXXZ.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Invoke_::_1_::catch$0 @ 0x1802BD1D2 (_winrt--impl--delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--UI--Interna.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::catch$1 @ 0x1802BD228 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1802BD228.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::catch$2 @ 0x1802BD2A7 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncOper.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_16e90beb890bb5a0f3e760349136ba81___::Invoke_::_1_::catch$3 @ 0x1802BD318 (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncActionCompletedHandler__lambda_16e90beb8.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Speech::AddVoicesSingleton___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::promise_type_winrt::Windows::Foundation::IAsyncAction_::put_Completed_::_1_::catch$0 @ 0x1802BD77C (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1802BD77C.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::Windows::Foundation::Uri_std::vector_winrt::Windows::Foundation::Uri_std::allocator_winrt::Windows::Foundation::Uri____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Foundation::Uri___::GetMany_::_1_::catch$0 @ 0x1802BF0AF (_winrt--impl--produce_winrt--impl--vector_impl_winrt--Windows--Foundation--Uri_std--vector_winrt.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::vector_impl_winrt::Windows::Foundation::Uri_std::vector_winrt::Windows::Foundation::Uri_std::allocator_winrt::Windows::Foundation::Uri____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Uri_winrt::impl::collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::Foundation::Uri___::GetMany_::_1_::catch$0 @ 0x1802BF0F3 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--vector_impl_winrt--Windows--Foundation--.c)
 *     _winrt::impl::root_implements_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__LockScreenWidgetPackageHelperBase___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__winrt::Windows::Foundation::IAsyncInfo_::NonDelegatingGetRuntimeClassName_::_1_::catch$2 @ 0x1802BF251 (_winrt--impl--root_implements_std--experimental--coroutine_traits_winrt--Windows--Foundation--IA.c)
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::catch$51 @ 0x1802C18CE (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--catch$51.c)
 *     _winrt::impl::delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Invoke_::_1_::catch$0 @ 0x1802C19B3 (_winrt--impl--delegate_winrt--Windows--System--DispatcherQueueHandler__lambda_8fcc7cf171d39a5e31.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::Windows::Foundation::Uri_std::vector_winrt::Windows::Foundation::Uri_std::allocator_winrt::Windows::Foundation::Uri____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::Windows::Foundation::Uri___::ReplaceAll_::_1_::catch$0 @ 0x1802C3349 (_winrt--impl--produce_winrt--impl--vector_impl_winrt--Windows--Foundation--Uri_std-_ea_1802C3349.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _BYTE v12[112]; // [rsp+0h] [rbp-98h] BYREF
  const winrt::hresult_error *v13; // [rsp+70h] [rbp-28h] BYREF
  const std::out_of_range *v14; // [rsp+78h] [rbp-20h] BYREF
  const std::invalid_argument *v15; // [rsp+80h] [rbp-18h] BYREF
  const std::exception *v16; // [rsp+88h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v18; // [rsp+A0h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v13 )
    {
      v7 = v12;
      winrt::hresult_error::to_abi(*((_QWORD *)v7 + 14), *((_DWORD **)v7 + 20));
      return (_DWORD *)v18;
    }
    catch ( std::bad_alloc )
    {
      v8 = v12;
      **((_DWORD **)v8 + 20) = -2147024882;
      return (_DWORD *)v18;
    }
    catch ( const std::out_of_range *v14 )
    {
      v9 = v12;
      v3 = v9;
      *((_DWORD *)v9 + 14) = 0;
      *((_OWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 15) + 8LL))(*((_QWORD *)v9 + 15));
      *((_QWORD *)v3 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 22,
                                (const CHAR **)v3 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v3 + 32),
        winrt::impl::error_out_of_bounds,
        (__int64 *)v3 + 10,
        (unsigned int *)v3 + 14);
      winrt::hresult_error::to_abi((__int64)(v3 + 32), *((_DWORD **)v3 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v3 + 32));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::invalid_argument *v15 )
    {
      v10 = v12;
      v4 = v10;
      *((_DWORD *)v10 + 8) = 0;
      *(_OWORD *)(v10 + 40) = 0LL;
      *((_QWORD *)v10 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 16) + 8LL))(*((_QWORD *)v10 + 16));
      *((_QWORD *)v4 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v4 + 22,
                                (const CHAR **)v4 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v4 + 56),
        winrt::impl::error_invalid_argument,
        (__int64 *)v4 + 10,
        (unsigned int *)v4 + 8);
      winrt::hresult_error::to_abi((__int64)(v4 + 56), *((_DWORD **)v4 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v4 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v4 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::exception *v16 )
    {
      v11 = v12;
      v5 = v11;
      *((_DWORD *)v11 + 8) = 0;
      *(_OWORD *)(v11 + 40) = 0LL;
      *((_QWORD *)v11 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 17) + 8LL))(*((_QWORD *)v11 + 17));
      *((_QWORD *)v5 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 22,
                                (const CHAR **)v5 + 21);
      v6 = winrt::hresult_error::hresult_error(
             (__int64)(v5 + 56),
             -2147467259,
             (__int64 *)v5 + 10,
             (unsigned int *)v5 + 8);
      winrt::hresult_error::to_abi(v6, *((_DWORD **)v5 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v5 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 22);
      return (_DWORD *)v18;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
