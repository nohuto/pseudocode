/*
 * XREFs of ExSecurePoolUpdate
 * Callers:
 *     <none>
 * Callees:
 *     VslSecurePoolUpdate
 */

NTSTATUS ExSecurePoolUpdate(
        HANDLE SecurePoolHandle,
        ULONG Tag,
        PVOID Allocation,
        ULONG_PTR Cookie,
        SIZE_T Offset,
        SIZE_T Size,
        PVOID Buffer)
{
  if ( Size && Buffer && SecurePoolHandle )
  {
    return VslSecurePoolUpdate(
             (__int64)SecurePoolHandle,
             Tag,
             (__int64)Allocation,
             Cookie,
             Offset,
             Size,
             (struct _MDL *)Buffer);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
