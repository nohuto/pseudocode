/*
 * XREFs of ZipReaderCleanup @ 0x180307554
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802A4ED8 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 * Callees:
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 *     ZipCdeCleanup @ 0x1803091D4 (ZipCdeCleanup.c)
 */

__int64 __fastcall ZipReaderCleanup(__int64 a1)
{
  unsigned int i; // edi
  __int64 result; // rax

  if ( a1 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 200); ++i )
      ZipCdeCleanup(*(_QWORD *)(a1 + 192) + 184LL * i);
    return Free(*(_QWORD *)(a1 + 184), *(_QWORD *)(a1 + 192));
  }
  return result;
}
