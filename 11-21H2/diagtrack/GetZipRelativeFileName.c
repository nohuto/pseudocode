/*
 * XREFs of GetZipRelativeFileName @ 0x1802A5250
 * Callers:
 *     WriteDirectoryToZip @ 0x1802A54C0 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802A5590 (WriteFileByPathToZip.c)
 * Callees:
 *     free @ 0x18017A238 (free.c)
 *     StringDuplicate @ 0x1802A5D0C (StringDuplicate.c)
 *     StringReplaceChars @ 0x1802A5F20 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802A5F9C (StringUtf16ToUtf8.c)
 *     PathConcatenate @ 0x1802A64E8 (PathConcatenate.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 */

__int64 __fastcall GetZipRelativeFileName(_WORD *a1, int a2, _QWORD *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx

  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 )
  {
    if ( !a2 || a1[v4 - 1] == 92 || a1[v4 - 1] == 47 )
      v6 = StringDuplicate(a1);
    else
      v6 = PathConcatenate(a1, (void *)L"\\");
    v5 = v6;
    if ( v6 < 0
      || (v6 = StringReplaceChars(0LL, 92LL, 47LL), v5 = v6, v6 < 0)
      || (v6 = StringUtf16ToUtf8(0LL), v5 = v6, v6 < 0) )
    {
      LogErrorFxn(v7, (unsigned int)v6);
    }
    else
    {
      *a3 = 0LL;
      return 0;
    }
  }
  else
  {
    v5 = -2147024809;
    LogErrorFxn(a1, 2147942487LL);
  }
  return v5;
}
