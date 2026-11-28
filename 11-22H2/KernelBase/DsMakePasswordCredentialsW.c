/*
 * XREFs of DsMakePasswordCredentialsW @ 0x18012B860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800B373C @ 0x1800B373C (sub_1800B373C.c)
 */

DWORD __stdcall DsMakePasswordCredentialsW(
        LPCWSTR User,
        LPCWSTR Domain,
        LPCWSTR Password,
        RPC_AUTH_IDENTITY_HANDLE *pAuthIdentity)
{
  if ( sub_1800B373C() )
    return DsMakePasswordCredentialsWWorker(User, Domain, Password, pAuthIdentity);
  sub_18002BF60(-1073741822);
  return 127;
}
