/*
 * XREFs of ZipReaderCleanup @ 0x180342438
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802E06F0 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180341CDC (CreateZipReader.c)
 * Callees:
 *     Free @ 0x18034282C (Free_ea_18034282C.c)
 *     ZipCdeCleanup @ 0x1803440C0 (ZipCdeCleanup.c)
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
