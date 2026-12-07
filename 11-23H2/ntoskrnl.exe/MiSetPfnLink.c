/*
 * XREFs of MiSetPfnLink
 * Callers:
 *     MiAllocateTopLevelPage
 *     MiCaptureSparsePages
 *     MiInitializeDynamicBitmap
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 * Callees:
 *     <none>
 */

void __fastcall MiSetPfnLink(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
