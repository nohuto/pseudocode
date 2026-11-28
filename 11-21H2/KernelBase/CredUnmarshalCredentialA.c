/*
 * XREFs of CredUnmarshalCredentialA @ 0x1801519A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredUnmarshalCredentialA(LPCSTR MarshaledCredential, PCRED_MARSHAL_TYPE CredType, PVOID *Credential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
