/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C006F4FC
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C02AD790 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
