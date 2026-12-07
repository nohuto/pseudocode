/*
 * XREFs of IoGetOplockKeyContextEx
 * Callers:
 *     FsRtlpAttachOplockKey
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockStoreKeyForDeleteOperation
 * Callees:
 *     IopGetFileObjectExtension
 */

POPLOCK_KEY_CONTEXT IoGetOplockKeyContextEx(PFILE_OBJECT FileObject)
{
  POPLOCK_KEY_CONTEXT result; // rax

  result = (POPLOCK_KEY_CONTEXT)IopGetFileObjectExtension((__int64)FileObject, 6, 0LL);
  if ( result )
  {
    return (POPLOCK_KEY_CONTEXT)((unsigned __int64)result & -(__int64)((result->Flags & 3) != 0));
  }
  return result;
}
