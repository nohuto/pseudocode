/*
 * XREFs of CredMarshalCredentialW @ 0x1801518B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredMarshalCredentialW(CRED_MARSHAL_TYPE CredType, PVOID Credential, LPWSTR *MarshaledCredential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
