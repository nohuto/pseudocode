/*
 * XREFs of ?CreateOnlineIdServiceTicketRequest@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicketRequestFactory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18013AF7C
 * Callers:
 *     ??R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA@AEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@Z @ 0x18013AF50 (--R_lambda_982ebb8c0f4bf4119957f7f0374e7db3_@@QEBA@AEBUIOnlineIdServiceTicketRequestFactory@Onli.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdServiceTicketRequestFactory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::CreateOnlineIdServiceTicketRequest(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rcx
  int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, *a3, *a4, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  *a2 = v8;
  return a2;
}
