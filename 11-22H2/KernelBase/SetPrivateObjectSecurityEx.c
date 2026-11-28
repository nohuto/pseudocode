/*
 * XREFs of SetPrivateObjectSecurityEx @ 0x1801757C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v6);
  return 0;
}
