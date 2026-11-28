/*
 * XREFs of free @ 0x18017A238
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x180179F98 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802A47A4 (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802A48A0 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802A4CC0 (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802A5250 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1802A54C0 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802A5590 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802A56C8 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1802A5F9C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802A6118 (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1802A65E8 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802A678C (PathDecompose.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
