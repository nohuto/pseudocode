/*
 * XREFs of PurgeSystemIcon @ 0x18031FAA0
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031F6A4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18038AF60 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800102E0 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001052C (-IsExemptFromPurging@@YA_NH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2);
}
