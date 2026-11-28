/*
 * XREFs of DsFreePasswordCredentials @ 0x18012B7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( sub_1800B373C() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}
