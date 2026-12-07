/*
 * XREFs of ?GetDefault@?$consume_Windows_Storage_IUserDataPathsStatics@UIUserDataPathsStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_6303e3e5e10b4f0abde3a9b07bd3902f_@@CA@AEBUIUserDataPathsStatics@Storage@Windows@winrt@@@Z
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IUserDataPathsStatics<winrt::Windows::Storage::IUserDataPathsStatics>::GetDefault(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *a2 = v6;
  return a2;
}
