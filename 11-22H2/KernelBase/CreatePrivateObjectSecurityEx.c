/*
 * XREFs of CreatePrivateObjectSecurityEx @ 0x18007C7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CreatePrivateObjectSecurityEx(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        GUID *ObjectType,
        BOOL IsContainerObject,
        ULONG AutoInheritFlags,
        HANDLE Token,
        PGENERIC_MAPPING GenericMapping)
{
  int v8; // eax

  v8 = RtlNewSecurityObjectEx(
         ParentDescriptor,
         CreatorDescriptor,
         NewDescriptor,
         ObjectType,
         IsContainerObject,
         AutoInheritFlags,
         Token,
         GenericMapping);
  if ( v8 >= 0 )
    return 1;
  sub_18002BF60(v8);
  return 0;
}
