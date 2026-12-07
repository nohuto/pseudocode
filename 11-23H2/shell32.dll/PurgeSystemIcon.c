/*
 * XREFs of PurgeSystemIcon
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     SHELL32_PurgeSystemIcon
 * Callees:
 *     ?_BlindPurgeSystemIcon@@YAXH@Z
 *     ?IsExemptFromPurging@@YA_NH@Z
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
  {
    _BlindPurgeSystemIcon(a1, v2);
  }
}
