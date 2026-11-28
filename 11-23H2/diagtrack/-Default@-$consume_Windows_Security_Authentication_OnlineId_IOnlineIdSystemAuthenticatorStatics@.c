/*
 * XREFs of ?Default@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorStatics@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18014AA18
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_7bdbfe8ce82647896344c1e51888d720_@@CA@AEBUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@Z @ 0x1801E4F00 (-_lambda_invoker_cdecl_@_lambda_7bdbfe8ce82647896344c1e51888d720_@@CA@AEBUIOnlineIdSystemAuthent.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorStatics<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::Default(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  *a2 = v6;
  return a2;
}
