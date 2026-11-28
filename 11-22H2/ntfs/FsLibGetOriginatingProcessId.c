/*
 * XREFs of FsLibGetOriginatingProcessId @ 0x1C0026388
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371C0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall FsLibGetOriginatingProcessId(__int64 a1)
{
  HANDLE result; // rax

  if ( a1
    && *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66)
    && (*(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) & 1) == 0
    && (LODWORD(result) = IoGetRequestorProcessId((PIRP)a1), (_DWORD)result) )
  {
    return (HANDLE)(unsigned int)result;
  }
  else
  {
    return PsGetCurrentProcessId();
  }
}
