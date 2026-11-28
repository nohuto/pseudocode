/*
 * XREFs of Free @ 0x18034282C
 * Callers:
 *     CreateZipFromDirectory @ 0x1802E0358 (CreateZipFromDirectory.c)
 *     ExtractZippedFilesToDirectory @ 0x1802E06F0 (ExtractZippedFilesToDirectory.c)
 *     CreateZipReader @ 0x180341CDC (CreateZipReader.c)
 *     CreateZipWriter @ 0x180341DB4 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x1803421A8 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803422E0 (ZipWriterWriteFile.c)
 *     ZipReaderCleanup @ 0x180342438 (ZipReaderCleanup.c)
 *     ZipFileWriterCleanup @ 0x1803429F4 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteCde @ 0x180342A18 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180342C70 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180342F6C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803431C8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180343318 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180343534 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180343738 (ZipEocdRead.c)
 *     ZippEocdLoadFileTail @ 0x180343AFC (ZippEocdLoadFileTail.c)
 *     ZipCdRead @ 0x180343EC0 (ZipCdRead.c)
 *     ZippCdeCleanupFh @ 0x180344388 (ZippCdeCleanupFh.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180344624 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180344974 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180344CF4 (ZippCdeReadLfh.c)
 * Callees:
 *     free @ 0x180169318 (free.c)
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
