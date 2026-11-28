/*
 * XREFs of CredMarshalCredentialW @ 0x18017EB80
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
