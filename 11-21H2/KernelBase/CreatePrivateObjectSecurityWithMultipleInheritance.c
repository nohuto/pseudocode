/*
 * XREFs of CreatePrivateObjectSecurityWithMultipleInheritance @ 0x180007610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreatePrivateObjectSecurityWithMultipleInheritance(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CreatorDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        GUID **ObjectTypes,
        ULONG GuidCount,
        BOOL IsContainerObject,
        ULONG AutoInheritFlags,
        HANDLE Token,
        PGENERIC_MAPPING GenericMapping)
{
  NTSTATUS v9; // eax

  v9 = RtlNewSecurityObjectWithMultipleInheritance(
         ParentDescriptor,
         CreatorDescriptor,
         NewDescriptor,
         ObjectTypes,
         GuidCount,
         IsContainerObject,
         AutoInheritFlags,
         Token,
         GenericMapping);
  if ( v9 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v9);
  return 0;
}
