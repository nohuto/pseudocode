/*
 * XREFs of NtfsPagingFileIoCallout @ 0x1C004E800
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 */

void __fastcall NtfsPagingFileIoCallout(PVOID Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  NtfsPagingFileIo(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), a3, a4);
}
