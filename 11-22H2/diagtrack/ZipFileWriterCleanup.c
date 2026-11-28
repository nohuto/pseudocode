/*
 * XREFs of ZipFileWriterCleanup @ 0x1803446D4
 * Callers:
 *     CreateZipFromDirectory @ 0x1802E15F8 (CreateZipFromDirectory.c)
 *     ZipWriterWriteFile @ 0x180343FC0 (ZipWriterWriteFile.c)
 * Callees:
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 */

void __fastcall ZipFileWriterCleanup(__int64 a1)
{
  if ( a1 )
    Free(*(_QWORD *)(a1 + 8), *(void **)(a1 + 16));
}
