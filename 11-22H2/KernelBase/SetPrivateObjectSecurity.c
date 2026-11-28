/*
 * XREFs of SetPrivateObjectSecurity @ 0x180175780
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetPrivateObjectSecurity(
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ModificationDescriptor,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor,
        PGENERIC_MAPPING GenericMapping,
        HANDLE Token)
{
  int v5; // eax

  v5 = RtlSetSecurityObject(
         SecurityInformation,
         ModificationDescriptor,
         ObjectsSecurityDescriptor,
         GenericMapping,
         Token);
  if ( v5 >= 0 )
    return 1;
  sub_18002BF60(v5);
  return 0;
}
