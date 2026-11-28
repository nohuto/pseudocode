/*
 * XREFs of LogErrorFxn @ 0x1803420AC
 * Callers:
 *     CreateFileForWrite @ 0x1802DFFBC (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802E00B8 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802E0358 (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802E04D8 (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802E06F0 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x1802E0864 (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x1802E090C (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802E095C (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802E0A20 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802E0A5C (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802E0B74 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1802E0BF0 (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1802E0CCC (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802E0D9C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802E0ED4 (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x1802E12AC (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x1802E13A8 (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802E147C (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802E1518 (StringDuplicate.c)
 *     StringEquals @ 0x1802E15E0 (StringEquals.c)
 *     StringFindChar @ 0x1802E161C (StringFindChar.c)
 *     StringLength @ 0x1802E16C8 (StringLength.c)
 *     StringReplaceChars @ 0x1802E1724 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802E17A0 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E191C (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x1802E1A90 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1802E1B20 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802E1BD0 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1802E1C60 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802E1F90 (PathDecompose.c)
 *     CreateZipReader @ 0x180341CDC (CreateZipReader.c)
 *     CreateZipWriter @ 0x180341DB4 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x180341E9C (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x180342044 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x180342104 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1803421A8 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x1803422E0 (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x180342498 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180342524 (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x180342658 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x180342700 (ZipReaderParseFile.c)
 *     Alloc @ 0x180342784 (Alloc.c)
 *     Read @ 0x180342870 (Read.c)
 *     Seek @ 0x1803428C4 (Seek.c)
 *     Size @ 0x180342924 (Size.c)
 *     Write @ 0x180342998 (Write.c)
 *     ZipFileWriterWriteCde @ 0x180342A18 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180342C70 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180342F6C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1803431C8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180343318 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180343534 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180343738 (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x1803439CC (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180343AFC (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x180343C1C (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180343CD4 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180343D98 (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x180343E64 (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180343EC0 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x1803440F0 (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x180344238 (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x1803443C0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180344624 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x180344784 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x1803448A4 (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x180344974 (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x180344BD8 (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x180344C54 (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x180344CF4 (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x180344E14 (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x180344F9C (ZippCdeVerify.c)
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
    v3 = (dword_1804586B0 + 1) % 32;
    v4 = dword_1804586B0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_1804586B0, v3, dword_1804586B0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
