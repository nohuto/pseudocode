/*
 * XREFs of MiLockFileExtentsExclusive
 * Callers:
 *     MiDeleteFileExtentList
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 MiLockFileExtentsExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 result; // rax
  __int64 v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  result = KeAbPreAcquire(&qword_140C65968, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65968, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(&qword_140C65968, result, &qword_140C65968);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  return result;
}
