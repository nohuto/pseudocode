/*
 * XREFs of MiAcquireKernelCfgLock
 * Callers:
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 MiAcquireKernelCfgLock()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 result; // rax
  __int64 v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  result = KeAbPreAcquire(&qword_140C658F8, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C658F8, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(&qword_140C658F8, result, &qword_140C658F8);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  return result;
}
