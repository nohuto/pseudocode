/*
 * XREFs of _lambda_1be6bebf971898da501f067eb892164f_::operator() @ 0x1803B4D40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1be6bebf971898da501f067eb892164f___::Run @ 0x1803B5510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1be6bebf971898da501f067eb892164f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x180101500 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A84B8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessCreativeEvent@ContentManagement@@@Z @ 0x1803B4AE4 (--$ActivateInstance@UIProcessCreativeEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____ @ 0x1803B4CD8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803B4CD8.c)
 */

__int64 __fastcall lambda_1be6bebf971898da501f067eb892164f_::operator()(unsigned int *a1)
{
  HSTRING v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  IImmersiveRawInputTouchNotification *v6; // rax
  IImmersiveRawInputTouchNotification *v7; // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, IImmersiveRawInputTouchNotification *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rsi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-40h] BYREF
  IImmersiveRawInputTouchNotification *v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = 0LL;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"ContentManagement.ContentManagementService");
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v3 = Windows::Foundation::ActivateInstance<ContentManagement::IProcessCreativeEvent>((__int64)v2, &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_14;
  }
  v5 = *a1;
  LODWORD(v15) = *a1;
  v6 = (IImmersiveRawInputTouchNotification *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_c910a3b78d9e62abfaac991af0840f05___1_IInspectable___HSTRING_____(
           v6,
           &v15);
  else
    v7 = 0LL;
  v8 = v16;
  v14 = 0LL;
  v15 = v7;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, IImmersiveRawInputTouchNotification *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v16 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v10 = v9(v8, v5, *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL), v7, 0LL, &v14);
  v4 = v10;
  if ( v10 < 0 )
  {
    v12 = 66LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v15);
    goto LABEL_14;
  }
  v10 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
          v14,
          8u,
          v11);
  v4 = v10;
  if ( v10 < 0 )
  {
    v12 = 67LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  if ( v7 )
    (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)v7 + 16LL))(v7);
  v4 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return v4;
}
