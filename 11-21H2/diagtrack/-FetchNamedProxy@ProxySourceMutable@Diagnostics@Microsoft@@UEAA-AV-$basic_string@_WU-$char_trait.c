/*
 * XREFs of ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180059BF4 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ProxySourceMutable::FetchNamedProxy(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  if ( *(_QWORD *)(a1 + 104) )
  {
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
  }
  else
  {
    a2[2] = 0LL;
    a2[3] = 7LL;
    *(_WORD *)a2 = 0;
  }
  _Mtx_unlock(v4);
  return a2;
}
