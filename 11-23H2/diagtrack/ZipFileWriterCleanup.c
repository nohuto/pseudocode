/*
 * XREFs of ZipFileWriterCleanup @ 0x1803429F4
 * Callers:
 *     CreateZipFromDirectory @ 0x1802E0358 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x1803422E0 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x18034282C (Free_ea_18034282C.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
