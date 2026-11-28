/*
 * XREFs of _lambda_d957390250d6ad4a465057ad177edc59_::operator() @ 0x1801F938C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_d957390250d6ad4a465057ad177edc59___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801FA550 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801FA550.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_d48d6a1f026edfd6c9d561afab7a96a1_::operator() @ 0x1801F9224 (_lambda_d48d6a1f026edfd6c9d561afab7a96a1_--operator().c)
 */

__int64 __fastcall lambda_d957390250d6ad4a465057ad177edc59_::operator()(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  v5 = *a2;
  if ( a3 == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v5 + 64))(
           a2,
           &v11);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v5)(
           a2,
           &GUID_00000036_0000_0000_c000_000000000046,
           &v9);
    if ( v6 >= 0 )
    {
      v10 = -2147418113;
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
      if ( v6 >= 0 )
        v6 = v10;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  v7 = lambda_d48d6a1f026edfd6c9d561afab7a96a1_::operator()(a1, v6, v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
  return v7;
}
