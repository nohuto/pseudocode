/*
 * XREFs of SeImpersonateClient
 * Callers:
 *     <none>
 * Callees:
 *     SeImpersonateClientEx
 */

void __stdcall SeImpersonateClient(PSECURITY_CLIENT_CONTEXT ClientContext, PETHREAD ServerThread)
{
  SeImpersonateClientEx(ClientContext, ServerThread);
}
