/*
 * XREFs of LogErrorFxn @ 0x1803071C0
 * Callers:
 *     CreateFileForWrite @ 0x1802A47A4 (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802A48A0 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802A4B40 (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802A4CC0 (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802A4ED8 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x1802A5058 (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x1802A5100 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802A5150 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802A5214 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802A5250 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802A5368 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1802A53E4 (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1802A54C0 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802A5590 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802A56C8 (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x1802A5AA0 (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x1802A5B9C (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802A5C70 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802A5D0C (StringDuplicate.c)
 *     StringEquals @ 0x1802A5DD4 (StringEquals.c)
 *     StringFindChar @ 0x1802A5E10 (StringFindChar.c)
 *     StringLength @ 0x1802A5EC4 (StringLength.c)
 *     StringReplaceChars @ 0x1802A5F20 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802A5F9C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802A6118 (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x1802A6290 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1802A6320 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802A63D0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1802A6460 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802A678C (PathDecompose.c)
 *     CreateZipReader @ 0x180306DF0 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180306EC8 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x180306FB0 (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x180307158 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x180307218 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1803072BC (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803073F4 (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x1803075B4 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180307640 (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x180307774 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x180307830 (ZipReaderParseFile.c)
 *     Alloc @ 0x1803078B4 (Alloc.c)
 *     Read @ 0x1803079A0 (Read.c)
 *     Seek @ 0x1803079F4 (Seek.c)
 *     Size @ 0x180307A54 (Size.c)
 *     Write @ 0x180307AC8 (Write.c)
 *     ZipFileWriterWriteCde @ 0x180307B48 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180307D84 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180308080 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803082DC (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18030842C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180308648 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x18030884C (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180308AE0 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180308C10 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x180308D30 (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180308DE8 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180308EAC (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x180308F78 (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180308FD4 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x180309204 (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x18030934C (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180309738 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x180309898 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x1803099AC (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x180309A7C (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x180309CF0 (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x180309D6C (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x180309E0C (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x180309F2C (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x18030A0B4 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  char *v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_180406F80 + 1) % 32;
    v4 = dword_180406F80;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180406F80, v3, dword_180406F80) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
