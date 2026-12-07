/*
 * XREFs of PssNtWalkSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     PssNtValidateDescriptor
 *     PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES
 *     PsspWalkInfoClass_PSS_WALK_HANDLES
 *     PsspWalkInfoClass_PSS_WALK_THREADS
 *     PsspWalkInfoClass_PSS_WALK_VA_SPACE
 */

NTSTATUS PssNtWalkSnapshot(
        HANDLE SnapshotHandle,
        ULONG InformationClass,
        HANDLE WalkMarkerHandle,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax
  ULONG v10; // ebx
  ULONG v11; // ebx
  PVOID retaddr; // [rsp+28h] [rbp+0h]

  result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
  if ( result >= 0 )
  {
    if ( InformationClass )
    {
      v10 = InformationClass - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( !Buffer || BufferLength == 136 )
          {
            return PsspWalkInfoClass_PSS_WALK_THREADS((__int64)SnapshotHandle, (PVOID *)WalkMarkerHandle, Buffer);
          }
        }
        else if ( !Buffer || BufferLength == 72 )
        {
          return PsspWalkInfoClass_PSS_WALK_HANDLES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
        }
      }
      else if ( !Buffer || BufferLength == 80 )
      {
        return PsspWalkInfoClass_PSS_WALK_VA_SPACE((__int64)SnapshotHandle, (PVOID *)WalkMarkerHandle, Buffer);
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( Buffer && BufferLength != 80 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    return PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
  }
  return result;
}
