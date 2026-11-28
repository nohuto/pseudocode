/*
 * XREFs of CredUnmarshalCredentialW @ 0x1801519D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredUnmarshalCredentialW(LPCWSTR MarshaledCredential, PCRED_MARSHAL_TYPE CredType, PVOID *Credential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
