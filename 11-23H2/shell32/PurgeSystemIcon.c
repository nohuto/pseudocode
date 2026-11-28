/*
 * XREFs of PurgeSystemIcon @ 0x18031F2B0
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18031EEB4 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18038A740 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001363C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180013F20 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
