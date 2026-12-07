/*
 * XREFs of RtlGetTokenNamedObjectPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetTokenNamedObjectPath
 */

NTSTATUS RtlGetTokenNamedObjectPath(HANDLE TokenHandle, PSID Sid, PUNICODE_STRING ObjectPath)
{
  return RtlpGetTokenNamedObjectPath(TokenHandle, 0LL, (_BYTE)Sid != 0, ObjectPath);
}
