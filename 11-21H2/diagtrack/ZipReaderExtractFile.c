/*
 * XREFs of ZipReaderExtractFile @ 0x1803075B4
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802A4CC0 (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     ZipCdGetEntry @ 0x180308F78 (ZipCdGetEntry.c)
 *     ZipCdeExtract @ 0x180309204 (ZipCdeExtract.c)
 *     ZipCdeGetUncompressedSize @ 0x180309334 (ZipCdeGetUncompressedSize.c)
 */

__int64 __fastcall ZipReaderExtractFile(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // r10d
  int Entry; // eax
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r11
  unsigned int v9; // r10d
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    goto LABEL_11;
  }
  if ( a3 >= *(_DWORD *)(a1 + 200) )
  {
    v4 = -2147483637;
LABEL_11:
    v6 = v4;
    goto LABEL_12;
  }
  Entry = ZipCdGetEntry(a1 + 184, a3, &v11);
  if ( Entry < 0 || ZipCdeGetUncompressedSize(v11) && (Entry = ZipCdeExtract(v7, v8 + 24, a2), Entry < 0) )
  {
    v6 = Entry;
LABEL_12:
    LogErrorFxn(a1, v6);
    return v9;
  }
  return 0;
}
