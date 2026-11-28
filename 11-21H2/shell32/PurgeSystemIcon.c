/*
 * XREFs of PurgeSystemIcon @ 0x18010520C
 * Callers:
 *     SHELL32_PurgeSystemIcon @ 0x180105200 (SHELL32_PurgeSystemIcon.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802C644C (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180105238 (-IsExemptFromPurging@@YA_NH@Z.c)
 */

void __fastcall PurgeSystemIcon(int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
