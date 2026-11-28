/*
 * XREFs of ConvertToAutoInheritPrivateObjectSecurity @ 0x180175310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall ConvertToAutoInheritPrivateObjectSecurity(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CurrentSecurityDescriptor,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor,
        GUID *ObjectType,
        BOOLEAN IsDirectoryObject,
        PGENERIC_MAPPING GenericMapping)
{
  int v6; // eax

  v6 = RtlConvertToAutoInheritSecurityObject(
         ParentDescriptor,
         CurrentSecurityDescriptor,
         NewSecurityDescriptor,
         ObjectType,
         IsDirectoryObject,
         GenericMapping);
  if ( v6 >= 0 )
    return 1;
  sub_18002BF60(v6);
  return 0;
}
