/*
 * XREFs of api_ms_win_containers_cmservicingclient_l1_2_1_CmsServicingGetLayerId @ 0x1801293A0
 * Callers:
 *     <none>
 * Callees:
 *     EXPERIMENTAL_WebAuthNPluginFreeAddAuthenticatorResponse @ 0x180112AA0 (EXPERIMENTAL_WebAuthNPluginFreeAddAuthenticatorResponse.c)
 */

_OWORD *__fastcall api_ms_win_containers_cmservicingclient_l1_2_1_CmsServicingGetLayerId(_OWORD *a1)
{
  _OWORD *result; // rax

  EXPERIMENTAL_WebAuthNPluginFreeAddAuthenticatorResponse();
  result = a1;
  *a1 = 0LL;
  return result;
}
