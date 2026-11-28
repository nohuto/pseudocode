/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C006C4B4
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C029FE94 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
