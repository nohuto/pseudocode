/*
 * XREFs of CredMarshalCredentialA @ 0x180151880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CredMarshalCredentialA(CRED_MARSHAL_TYPE CredType, PVOID Credential, LPSTR *MarshaledCredential)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
