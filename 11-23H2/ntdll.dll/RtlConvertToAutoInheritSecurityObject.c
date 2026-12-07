/*
 * XREFs of RtlConvertToAutoInheritSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     RtlpConvertToAutoInheritSecurityObject
 */

// attributes: thunk
NTSTATUS RtlConvertToAutoInheritSecurityObject(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR CurrentSecurityDescriptor,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor,
        GUID *ObjectType,
        BOOLEAN IsDirectoryObject,
        PGENERIC_MAPPING GenericMapping)
{
  return RtlpConvertToAutoInheritSecurityObject(
           (__int64)ParentDescriptor,
           (__int64)CurrentSecurityDescriptor,
           NewSecurityDescriptor,
           (__int64)ObjectType,
           IsDirectoryObject,
           GenericMapping);
}
