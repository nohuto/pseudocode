/*
 * XREFs of ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_8afcb59dfbb0ba82f98de27ed39ff884_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_8afcb59dfbb0ba82f98de27ed39ff884_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ?ArgumentDisambiguationOccured@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?Class@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisambiguatedRequest@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QEBA@XZ
 *     ?PopulateHostShellExecuteRequest@@YA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBU_SHELLEXECUTEINFOW@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?ResolveAsync@?$consume_Windows_Internal_System_IHostShellExecuteStatics@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUHostShellExecuteRequest@System@Internal@Windows@3@@Z
 *     ?Result@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall ResolveHostShellExecute(struct _SHELLEXECUTEINFOW *a1, _BYTE *a2, HSTRING *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  signed int v9; // eax
  char v10; // al
  __int64 *v12; // rax
  winrt::impl **v13; // rax
  struct winrt::impl::hstring_header *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v18[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  __int64 v21; // [rsp+58h] [rbp-30h] BYREF

  PopulateHostShellExecuteRequest((void (__fastcall *)(__int64, __int64 *))&v21, (__int64)a1);
  v17 = &v21;
  v18[1] = (volatile signed __int32 *)&qword_18082A678;
  _InterlockedIncrement64(&qword_18082A678);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics> )
  {
    winrt::impl::consume_Windows_Internal_System_IHostShellExecuteStatics<winrt::Windows::Internal::System::IHostShellExecuteStatics>::ResolveAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>,
      &v15,
      &v21);
    _InterlockedDecrement64(&qword_18082A678);
  }
  else
  {
    _InterlockedDecrement64(&qword_18082A678);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>::call<_lambda_8afcb59dfbb0ba82f98de27ed39ff884_ &>(
      v6,
      &v15,
      &v17);
  }
  v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>::Status(&v15);
  if ( !v7 )
  {
    v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(&v15);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>,winrt::Windows::Internal::System::HostShellExecuteResult>::GetResults(
    &v15,
    &v20);
  if ( v15 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
  }
  v19[0] = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 64LL))(v20, v19);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  v10 = v19[0];
  *a2 = v19[0];
  if ( v10 )
  {
    if ( winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::ArgumentDisambiguationOccured(&v20) )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a3,
        0LL);
      v12 = winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::DisambiguatedRequest(
              &v20,
              &v16);
      v13 = (winrt::impl **)winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Class(
                              v12,
                              v18);
      *a3 = (HSTRING)winrt::impl::duplicate_hstring(*v13, v14);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
      if ( v16 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v16);
      }
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
    }
    return 0LL;
  }
  else
  {
    a1->hInstApp = (HINSTANCE)(int)winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::Result(&v20);
    if ( v20 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v20);
    }
    if ( v21 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
    }
    return 0LL;
  }
}
