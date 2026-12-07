/*
 * XREFs of NtCreateSectionEx
 * Callers:
 *     <none>
 * Callees:
 *     MiCreateSectionCommon
 */

NTSTATUS NtCreateSectionEx(
        PHANDLE SectionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-18h]

  LODWORD(ullMultiplicand) = ExtendedParameterCount;
  return MiCreateSectionCommon(
           (unsigned __int64)SectionHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (__int64 *)MaximumSize,
           SectionPageProtection,
           AllocationAttributes,
           (unsigned __int64)FileHandle,
           ExtendedParameters,
           ullMultiplicand,
           0);
}
