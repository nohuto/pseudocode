/*
 * XREFs of GetFileReadRoutines @ 0x1802A5100
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802A4ED8 (ExtractZippedFilesToDirectory.c)
 *     WriteDirectoryToZip @ 0x1802A54C0 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802A5590 (WriteFileByPathToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall GetFileReadRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r10d

  v2 = 0;
  if ( a2 )
  {
    a2[3] = a1;
    *a2 = &FileReadRoutine;
    a2[1] = FileSeekRoutine;
    a2[2] = FileSizeRoutine;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
