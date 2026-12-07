/*
 * XREFs of MmGetPagedPoolCommitPointer
 * Callers:
 *     KdInitSystem
 * Callees:
 *     <none>
 */

__int64 *MmGetPagedPoolCommitPointer()
{
  return &qword_140C699E8;
}
