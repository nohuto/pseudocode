/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x180459640
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHCompressFile @ 0x18047B510 (SHCompressFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::CompressFile(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHCompressFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
