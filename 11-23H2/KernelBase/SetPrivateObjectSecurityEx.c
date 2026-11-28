/*
 * XREFs of SetPrivateObjectSecurityEx @ 0x18016E170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetPrivateObjectSecurityEx(
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ModificationDescriptor,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor,
        ULONG AutoInheritFlags,
        PGENERIC_MAPPING GenericMapping,
        HANDLE Token)
{
  int v6; // eax

  v6 = RtlSetSecurityObjectEx(
         SecurityInformation,
         ModificationDescriptor,
         ObjectsSecurityDescriptor,
         AutoInheritFlags,
         GenericMapping,
         Token);
  if ( v6 >= 0 )
    return 1;
  BaseSetLastNTError(v6);
  return 0;
}
