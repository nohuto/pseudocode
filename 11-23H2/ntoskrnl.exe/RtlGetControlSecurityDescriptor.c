/*
 * XREFs of RtlGetControlSecurityDescriptor
 * Callers:
 *     AdtpIsSDValidSelfRelative
 *     LocalConvertSDToStringSD_Rev1
 *     ObpInsertOrLocateNamedObject
 *     SepHasCriticalAcesRemoved
 * Callees:
 *     <none>
 */

NTSTATUS RtlGetControlSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_DESCRIPTOR_CONTROL Control,
        PULONG Revision)
{
  *Revision = *(unsigned __int8 *)SecurityDescriptor;
  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  *Control = *((_WORD *)SecurityDescriptor + 1);
  return 0;
}
