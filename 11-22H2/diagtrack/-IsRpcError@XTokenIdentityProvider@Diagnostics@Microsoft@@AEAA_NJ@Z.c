/*
 * XREFs of ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x180110234
 * Callers:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010EFB4 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18010FFB0 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        int a2)
{
  unsigned int v2; // edx
  int v3; // eax
  bool result; // al

  result = 1;
  if ( a2 != -2147417848 && a2 != -2147418094 && a2 != -2147418105 )
  {
    v2 = a2 - 1717;
    if ( v2 > 9 )
      return 0;
    v3 = 545;
    if ( !_bittest(&v3, v2) )
      return 0;
  }
  return result;
}
