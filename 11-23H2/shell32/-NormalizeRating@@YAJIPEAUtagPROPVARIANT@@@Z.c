/*
 * XREFs of ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x1804C8030
 * Callers:
 *     ?OnGetItemCategory@CRatingsCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DB540 (-OnGetItemCategory@CRatingsCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagP.c)
 *     SHELL32_NormalizeRating @ 0x18038A710 (SHELL32_NormalizeRating.c)
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x1804C9384 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall NormalizeRating(unsigned int a1, struct tagPROPVARIANT *a2)
{
  int v2; // eax
  __int64 v3; // r9

  v2 = dword_18077F958[(int)_GetRatingBucketIndex(a1)];
  *(_WORD *)v3 = 0;
  if ( v2 )
  {
    *(_DWORD *)(v3 + 8) = v2;
    *(_WORD *)v3 = 19;
  }
  return 0LL;
}
