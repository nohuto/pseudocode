/*
 * XREFs of ExfAcquireReleasePushLockExclusive
 * Callers:
 *     AlpcReferenceBlobByHandle
 *     EtwpLockUnlockBufferList
 *     EtwpUpdateLoggerSecurityDescriptor
 *     NtSetInformationJobObject
 *     ObpDeleteDirectoryObject
 *     PfpRpCHashDeleteEntries
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspExitThread
 *     PspLockUnlockProcessExclusive
 *     PsShutdownSystem
 *     PsSynchronizeWithThreadInsertion
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall ExfAcquireReleasePushLockExclusive(volatile signed __int64 *BugCheckParameter2)
{
  __int64 v2; // rdi

  v2 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  ExfAcquirePushLockExclusiveEx(BugCheckParameter2, v2, BugCheckParameter2);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  ExfReleasePushLockExclusive(BugCheckParameter2);
  if ( v2 )
  {
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  }
}
