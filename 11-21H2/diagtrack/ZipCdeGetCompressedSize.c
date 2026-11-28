/*
 * XREFs of ZipCdeGetCompressedSize @ 0x1803092F4
 * Callers:
 *     ZipReaderGetFileInfo @ 0x180307640 (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x180309204 (ZipCdeExtract.c)
 *     ZippCdeVerify @ 0x18030A0B4 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipCdeGetCompressedSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 2) != 0 )
    return *(_QWORD *)(a1 + 96);
  else
    return *(unsigned int *)(a1 + 32);
}
