/*
 * XREFs of ZipFileWriterCleanup @ 0x180307B24
 * Callers:
 *     CreateZipFromDirectory @ 0x1802A4B40 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1803073F4 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
