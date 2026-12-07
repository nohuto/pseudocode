/*
 * XREFs of NtfsPagingFileIoCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileIo
 */

void __fastcall NtfsPagingFileIoCallout(PVOID Parameter)
{
  NtfsPagingFileIo(*(_IRP **)Parameter, *((_QWORD *)Parameter + 1));
}
