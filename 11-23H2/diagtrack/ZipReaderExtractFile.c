/*
 * XREFs of ZipReaderExtractFile @ 0x180342498
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802E04D8 (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     ZipCdGetEntry @ 0x180343E64 (ZipCdGetEntry.c)
 *     ZipCdeExtract @ 0x1803440F0 (ZipCdeExtract.c)
 *     ZipCdeGetUncompressedSize @ 0x180344220 (ZipCdeGetUncompressedSize.c)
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
