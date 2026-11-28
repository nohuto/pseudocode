/*
 * XREFs of free @ 0x180169A48
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x180169798 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802E125C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802E1358 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802E1778 (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802E1CFC (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1802E1F6C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802E203C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802E2174 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1802E2A40 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802E2BBC (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1802E308C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802E3230 (PathDecompose.c)
 *     Free @ 0x18034450C (Free_ea_18034450C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
