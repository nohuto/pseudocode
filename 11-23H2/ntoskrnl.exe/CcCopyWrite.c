/*
 * XREFs of CcCopyWrite
 * Callers:
 *     FsRtlCopyWrite
 * Callees:
 *     CcCopyWriteEx
 */

BOOLEAN __stdcall CcCopyWrite(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer)
{
  return CcCopyWriteEx(FileObject, FileOffset, Length, Wait, Buffer, 0LL);
}
