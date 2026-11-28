/*
 * XREFs of ZipCdeGetUncompressedSize @ 0x180309334
 * Callers:
 *     ZipReaderExtractFile @ 0x1803075B4 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180307640 (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x180309204 (ZipCdeExtract.c)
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
