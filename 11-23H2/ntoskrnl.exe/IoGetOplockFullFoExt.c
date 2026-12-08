/*
 * XREFs of IoGetOplockFullFoExt
 * Callers:
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockDequeueRH
 * Callees:
 *     IopGetFileObjectExtension
 */

__int64 __fastcall IoGetOplockFullFoExt(__int64 a1)
{
  if ( a1 )
  {
    return IopGetFileObjectExtension((PFILE_OBJECT)a1, 6, 0LL);
  }
  else
  {
    return 0LL;
  }
}
