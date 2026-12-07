/*
 * XREFs of RtlGUIDFromString
 * Callers:
 *     RtlQueryPackageClaims
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     __security_check_cookie
 *     ScanHexFormat
 */

NTSTATUS RtlGUIDFromString(PCUNICODE_STRING GuidString, PGUID Guid)
{
  unsigned int Length; // edx
  wchar_t *Buffer; // rcx
  unsigned int v5; // ecx
  unsigned __int8 *Data4; // rdx
  unsigned __int8 *v7; // r8
  __int128 v9; // [rsp+70h] [rbp-28h] BYREF

  Length = GuidString->Length;
  Buffer = GuidString->Buffer;
  v9 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       Buffer,
                       Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       (__int64)Guid) == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  Data4 = Guid->Data4;
  v7 = (unsigned __int8 *)&v9;
  do
  {
    ++v5;
    *Data4 = *v7;
    v7 += 2;
    ++Data4;
  }
  while ( v5 < 8 );
  return 0;
}
