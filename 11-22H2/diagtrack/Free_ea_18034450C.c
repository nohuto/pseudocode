/*
 * XREFs of Free @ 0x18034450C
 * Callers:
 *     CreateZipFromDirectory @ 0x1802E15F8 (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x1802E1990 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x1803439BC (CreateZipReader.c)
 *     CreateZipWriter @ 0x180343A94 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180343E88 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x180343FC0 (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x180344118 (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x1803446D4 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x1803446F8 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180344950 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180344C4C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180344EA8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180344FF8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180345214 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180345418 (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x1803457DC (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180345BA0 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x180346068 (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x1803460A0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180346304 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180346654 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803469D4 (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x180169A48 (free.c)
 */

void __fastcall Free(__int64 a1, void *a2)
{
  void (__fastcall *v2)(_QWORD); // rax

  if ( a2 )
  {
    if ( a1 && (v2 = *(void (__fastcall **)(_QWORD))(a1 + 8)) != 0LL )
      v2(*(_QWORD *)(a1 + 16));
    else
      free(a2);
  }
}
