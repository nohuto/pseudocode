/*
 * XREFs of ?CreateWatcher@?$consume_Windows_System_IUserStatics@UIUserStatics@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801AFFA4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@CA@AEBUIUserStatics@System@Windows@winrt@@@Z @ 0x1801AD240 (-_lambda_invoker_cdecl_@_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@CA@AEBUIUserStatics@System@Wi.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AEF58 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017BBE0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_IUserStatics<winrt::Windows::System::IUserStatics>::CreateWatcher(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  *a2 = v6;
  return a2;
}
