/*
 * XREFs of _lambda_8a5accce0b865e306d62cab64d24692b_::operator() @ 0x1800A5830
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::_)(Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_8a5accce0b865e306d62cab64d24692b___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1800A78D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800A78D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     wil::details::CallAndHandleErrorsWithReturnType_void__lambda_2fde8bfc420e0690fd4e92699dd9eea8__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x18009D344 (wil--details--CallAndHandleErrorsWithReturnType_void__lambda_2fde8bfc420e0690fd4e92699dd9eea8__-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_8a5accce0b865e306d62cab64d24692b_::operator()(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rcx
  __int64 *v10; // [rsp+40h] [rbp+20h] BYREF
  int v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+38h] BYREF

  v12 = 0LL;
  v5 = *a2;
  if ( a3 == 1 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v5 + 64))(a2, &v12);
  }
  else
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v11 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 **))v5)(
            a2,
            &GUID_00000036_0000_0000_c000_000000000046,
            &v10);
    if ( v11 >= 0 )
    {
      v11 = -2147418113;
      v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v10 + 64))(v10, &v11);
      if ( v6 >= 0 )
        v6 = v11;
      v11 = v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  v10 = v12;
  v7 = wil::details::CallAndHandleErrorsWithReturnType_void__lambda_2fde8bfc420e0690fd4e92699dd9eea8____long___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_(
         a1,
         &v11,
         &v10);
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  }
  return v7;
}
