/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption @ 0x1805C3F3C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2358 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _EdpIsExcludedExtension @ 0x1805C406C (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x1805C4118 (_EdpIsExcludedPath.c)
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)EdpIsExcludedPath() || (unsigned __int8)EdpIsExcludedExtension(a1) )
    return 1;
  return v2;
}
