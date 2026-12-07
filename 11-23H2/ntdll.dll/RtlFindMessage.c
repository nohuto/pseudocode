/*
 * XREFs of RtlFindMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 *     RtlpFindMessageInTable
 */

NTSTATUS RtlFindMessage(
        PVOID DllHandle,
        ULONG MessageTableId,
        ULONG MessageLanguageId,
        ULONG MessageId,
        PMESSAGE_RESOURCE_ENTRY *MessageEntry)
{
  NTSTATUS result; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  ULONG *v9; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v11[4]; // [rsp+48h] [rbp-30h] BYREF

  v11[0] = MessageTableId;
  v11[2] = MessageLanguageId;
  v11[1] = 1LL;
  v11[3] = MessageId;
  LdrpSearchResourceSection_U((unsigned __int64)DllHandle, v11, 4u, 0x40u, &v9);
  if ( result >= 0 )
  {
    result = LdrpAccessResourceData((__int64)DllHandle, v9, (unsigned __int64 *)&v10, &v8);
    if ( result >= 0 )
    {
      return RtlpFindMessageInTable(v10, v8, MessageId, (unsigned __int16 **)MessageEntry);
    }
  }
  return result;
}
