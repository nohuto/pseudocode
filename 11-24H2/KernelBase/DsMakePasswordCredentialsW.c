/*
 * XREFs of DsMakePasswordCredentialsW @ 0x18012C280
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1801282EC (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsMakePasswordCredentialsW(
        LPCWSTR User,
        LPCWSTR Domain,
        LPCWSTR Password,
        RPC_AUTH_IDENTITY_HANDLE *pAuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsMakePasswordCredentialsWWorker(User, Domain, Password, pAuthIdentity);
  BaseSetLastNTError(-1073741822);
  return 127;
}
