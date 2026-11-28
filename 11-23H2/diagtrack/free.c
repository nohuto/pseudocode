/*
 * XREFs of free @ 0x180169318
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x180169068 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802DFFBC (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802E00B8 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802E04D8 (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802E0A5C (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1802E0CCC (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802E0D9C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802E0ED4 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1802E17A0 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E191C (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1802E1DEC (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802E1F90 (PathDecompose.c)
 *     Free @ 0x18034282C (Free_ea_18034282C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
