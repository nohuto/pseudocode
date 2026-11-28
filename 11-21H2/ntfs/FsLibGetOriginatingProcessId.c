/*
 * XREFs of FsLibGetOriginatingProcessId @ 0x1C0009F90
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C00378E0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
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
