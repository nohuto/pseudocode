/*
 * XREFs of _lambda_a95c8953660c66c889d8e266ed8c0623_::operator() @ 0x1801F8EC0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_a95c8953660c66c889d8e266ed8c0623___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801FA520 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801FA520.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_b836113d50b11ea722eed57be8ee6680_::operator() @ 0x1801F8FB8 (_lambda_b836113d50b11ea722eed57be8ee6680_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a95c8953660c66c889d8e266ed8c0623_::operator()(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  v5 = *a2;
  if ( a3 == 1 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 64))(a2, &v11);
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
  v7 = lambda_b836113d50b11ea722eed57be8ee6680_::operator()(a1, (unsigned int)v6, v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  return v7;
}
