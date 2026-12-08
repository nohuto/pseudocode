/*
 * XREFs of FsRtlPTeardownPerFileObjectContexts
 * Callers:
 *     IopDeleteFile
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     IoChangeFileObjectFilterContext
 *     IoGetFileObjectFilterContext
 */

void __fastcall FsRtlPTeardownPerFileObjectContexts(__int64 a1)
{
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  IoGetFileObjectFilterContext((PFILE_OBJECT)a1, &P, 0);
  if ( P )
  {
    IoChangeFileObjectFilterContext((PFILE_OBJECT)a1, (__int64)P, 0LL);
    ExCleanupAutoExpandPushLock((__int64)P);
    ExFreePoolWithTag(P, 0);
  }
}
