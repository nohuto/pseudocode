/*
 * XREFs of SeSetSecurityDescriptorInfo
 * Callers:
 *     IopSetDeviceSecurityDescriptor
 *     ObSetSecurityDescriptorInfo
 * Callees:
 *     RtlpSetSecurityObject
 */

NTSTATUS __stdcall SeSetSecurityDescriptorInfo(
        PVOID Object,
        PSECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ModificationDescriptor,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor,
        POOL_TYPE PoolType,
        PGENERIC_MAPPING GenericMapping)
{
  if ( *ObjectsSecurityDescriptor )
  {
    return RtlpSetSecurityObject(
             (__int64)Object,
             *SecurityInformation,
             (__int64)ModificationDescriptor,
             (__int64 *)ObjectsSecurityDescriptor,
             0,
             PoolType,
             GenericMapping,
             0LL);
  }
  else
  {
    return STATUS_NO_SECURITY_ON_OBJECT;
  }
}
