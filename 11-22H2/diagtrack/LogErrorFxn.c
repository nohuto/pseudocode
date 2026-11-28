/*
 * XREFs of LogErrorFxn @ 0x180343D8C
 * Callers:
 *     CreateFileForWrite @ 0x1802E125C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802E1358 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802E15F8 (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802E1778 (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802E1990 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x1802E1B04 (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x1802E1BAC (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802E1BFC (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802E1CC0 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802E1CFC (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802E1E14 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1802E1E90 (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1802E1F6C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802E203C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802E2174 (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x1802E254C (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x1802E2648 (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802E271C (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802E27B8 (StringDuplicate.c)
 *     StringEquals @ 0x1802E2880 (StringEquals.c)
 *     StringFindChar @ 0x1802E28BC (StringFindChar.c)
 *     StringLength @ 0x1802E2968 (StringLength.c)
 *     StringReplaceChars @ 0x1802E29C4 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802E2A40 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E2BBC (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x1802E2D30 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1802E2DC0 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802E2E70 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1802E2F00 (FileWriteRoutine.c)
 *     PathDecompose @ 0x1802E3230 (PathDecompose.c)
 *     CreateZipReader @ 0x1803439BC (CreateZipReader.c)
 *     CreateZipWriter @ 0x180343A94 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x180343B7C (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x180343D24 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x180343DE4 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x180343E88 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x180343FC0 (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x180344178 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180344204 (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x180344338 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x1803443E0 (ZipReaderParseFile.c)
 *     Alloc @ 0x180344464 (Alloc.c)
 *     Read @ 0x180344550 (Read.c)
 *     Seek @ 0x1803445A4 (Seek.c)
 *     Size @ 0x180344604 (Size.c)
 *     Write @ 0x180344678 (Write.c)
 *     ZipFileWriterWriteCde @ 0x1803446F8 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180344950 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180344C4C (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180344EA8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180344FF8 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180345214 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180345418 (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x1803456AC (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x1803457DC (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x1803458FC (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x1803459B4 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180345A78 (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x180345B44 (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180345BA0 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x180345DD0 (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x180345F18 (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x1803460A0 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180346304 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x180346464 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x180346584 (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x180346654 (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x1803468B8 (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x180346934 (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x1803469D4 (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x180346AF4 (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x180346C7C (ZippCdeVerify.c)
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
    v3 = (dword_18045B6E0 + 1) % 32;
    v4 = dword_18045B6E0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_18045B6E0, v3, dword_18045B6E0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
