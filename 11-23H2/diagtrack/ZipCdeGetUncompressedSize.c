/*
 * XREFs of ZipCdeGetUncompressedSize @ 0x180344220
 * Callers:
 *     ZipReaderExtractFile @ 0x180342498 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180342524 (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x1803440F0 (ZipCdeExtract.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipCdeGetUncompressedSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 1) != 0 )
    return *(_QWORD *)(a1 + 88);
  else
    return *(unsigned int *)(a1 + 36);
}
