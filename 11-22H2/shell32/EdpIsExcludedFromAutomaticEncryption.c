/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption @ 0x1805C484C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1805C2C68 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _EdpIsExcludedExtension @ 0x1805C497C (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x1805C4A28 (_EdpIsExcludedPath.c)
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)EdpIsExcludedPath() || (unsigned __int8)EdpIsExcludedExtension(a1) )
    return 1;
  return v2;
}
