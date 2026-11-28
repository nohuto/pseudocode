/*
 * XREFs of CreatePrivateObjectSecurity @ 0x1800F7040
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
  BaseSetLastNTError(v6);
  return 0;
}
