/*
 * XREFs of ExpReleaseFastMutexContended
 * Callers:
 *     CcPinFileData
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     CmpDeleteKeyObject
 *     CmpDoParseKey
 *     CmpPerformCompleteKcbCacheLookup
 *     ExReleaseFastMutex
 *     ExReleaseFastMutexUnsafe
 *     FsRtlAcquireEofLock
 *     FsRtlCheckOplockEx2
 *     FsRtlReleaseEofLock
 *     FsRtlReleaseHeaderMutex
 *     KeReleaseGuardedMutex
 * Callees:
 *     KeSetEventBoostPriorityEx
 */

__int64 __fastcall ExpReleaseFastMutexContended(volatile signed __int32 *a1, signed __int32 a2)
{
  int v3; // ecx
  bool v4; // zf
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  int Priority; // [rsp+48h] [rbp+10h] BYREF

  do
  {
    v3 = a2 & 2;
    result = (unsigned int)_InterlockedCompareExchange(a1, a2 + (v3 != 0 ? 1 : -1), a2);
    v4 = a2 == (_DWORD)result;
    a2 = result;
  }
  while ( !v4 );
  if ( !v3 )
  {
    Priority = KeGetCurrentThread()->Priority;
    return KeSetEventBoostPriorityEx((__int64)(a1 + 6), &v6, &Priority, (__int64)a1, 1, 1);
  }
  return result;
}
