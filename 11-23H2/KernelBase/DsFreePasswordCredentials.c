/*
 * XREFs of DsFreePasswordCredentials @ 0x1801240A0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800B362C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}
