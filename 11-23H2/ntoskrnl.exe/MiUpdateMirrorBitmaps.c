/*
 * XREFs of MiUpdateMirrorBitmaps
 * Callers:
 *     MiInitializeMirroring
 *     MmDuplicateMemory
 * Callees:
 *     MiActOnMirrorBitmap
 */

__int64 MiUpdateMirrorBitmaps()
{
  int v0; // ebx

  v0 = 0;
  while ( (unsigned int)MiActOnMirrorBitmap((unsigned __int64 *)&xmmword_140C67F50[v0], 0) )
  {
    if ( (unsigned int)++v0 >= 2 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
