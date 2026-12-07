/*
 * XREFs of ?Invoke@?$delegate@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_9217de4eb6614e40c63f195e49db3d13_@@@impl@winrt@@UEAAHPEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??RSnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@QEBA@AEBUSnapFlyoutInstance@12345@_N@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler,_lambda_9217de4eb6614e40c63f195e49db3d13_>::Invoke(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v6 = 0LL;
  (*(void (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 8) + 24LL))(
    *(_QWORD *)(a1 + 8),
    &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler>,
    &v6);
  LOBYTE(v4) = a3;
  try
  {
    winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler::operator()(&v6, &v7, v4);
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
