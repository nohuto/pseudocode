/*
 * XREFs of ZipCdGetEntry @ 0x180343E64
 * Callers:
 *     ZipReaderExtractFile @ 0x180342498 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180342524 (ZipReaderGetFileInfo.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 __fastcall ZipCdGetEntry(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // r10d
  int v4; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a1 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  if ( a2 >= *(_DWORD *)(a1 + 16) )
  {
    v4 = -2147483637;
LABEL_9:
    LogErrorFxn(a1, v4);
    return v3;
  }
  *a3 = *(_QWORD *)(a1 + 8) + 184LL * a2;
  return v3;
}
