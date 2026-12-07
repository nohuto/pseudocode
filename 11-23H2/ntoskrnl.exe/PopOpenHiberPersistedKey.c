/*
 * XREFs of PopOpenHiberPersistedKey
 * Callers:
 *     PopQueryHiberPersistedRegValue
 *     PopSetHiberPersistedRegValue
 * Callees:
 *     RtlInitUnicodeString
 *     ZwCreateKey
 *     ZwOpenKey
 */

NTSTATUS __fastcall PopOpenHiberPersistedKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  const WCHAR *v4; // rdx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  if ( !KeyHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = PopHibernatePersistedRegLocation;
  if ( !PopHibernatePersistedRegLocation )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *KeyHandle = (HANDLE)-1LL;
  RtlInitUnicodeString(&DestinationString, v4);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (DesiredAccess & 0x20006) == 0x20006 )
  {
    return ZwCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, 0LL);
  }
  else
  {
    return ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  }
}
