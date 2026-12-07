/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 *     SHCompressFile
 */

__int64 __fastcall CFilePropSheetPageHelper::CompressFile(
        CFilePropSheetPageHelper *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(unsigned int)SHCompressFile(a2, a3) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
