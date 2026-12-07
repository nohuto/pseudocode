/*
 * XREFs of MiSplitBitmapPages
 * Callers:
 *     MiExpandPtes
 *     MiExtendDynamicBitMap
 *     MiInitializeDriverImages
 *     MiMarkRetpolineBits
 *     MiSplitMirrorBitMap
 *     MiSplitPfnBitMaps
 *     MxMarkActiveDriverBits
 * Callees:
 *     MiMakeZeroedPageTables
 */

__int64 __fastcall MiSplitBitmapPages(int a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // r9d
  int v5; // r8d

  v3 = 9;
  if ( a1 != 13 )
  {
    v3 = a1;
  }
  v5 = 544;
  if ( ((v3 - 5) & 0xFFFFFFFB) != 0 )
  {
    if ( (unsigned int)(v3 - 14) > 2 && v3 != 8 && KeGetCurrentIrql() <= 1u )
    {
      v5 = 545;
    }
  }
  else
  {
    v5 = 560;
  }
  return MiMakeZeroedPageTables(
           ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           (((a2 + ((unsigned __int64)(a3 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           v5,
           v3);
}
