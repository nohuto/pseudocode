/*
 * XREFs of CreatePrivateObjectSecurity @ 0x1800FE710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CreatePrivateObjectSecurity(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        BOOL IsDirectoryObject,
        HANDLE Token,
        PGENERIC_MAPPING GenericMapping)
{
  int v6; // eax

  v6 = RtlNewSecurityObject(
         ParentDescriptor,
         CreatorDescriptor,
         NewDescriptor,
         IsDirectoryObject,
         Token,
         GenericMapping);
  if ( v6 >= 0 )
    return 1;
  sub_18002BF60(v6);
  return 0;
}
