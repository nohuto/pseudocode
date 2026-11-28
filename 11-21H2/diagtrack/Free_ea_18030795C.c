/*
 * XREFs of Free @ 0x18030795C
 * Callers:
 *     CreateZipFromDirectory @ 0x1802A4B40 (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x1802A4ED8 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180306EC8 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1803072BC (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803073F4 (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x180307554 (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x180307B24 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x180307B48 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180307D84 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803082DC (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18030842C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x18030884C (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180308FD4 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x18030949C (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180309A7C (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180309E0C (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x18017A238 (free.c)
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
