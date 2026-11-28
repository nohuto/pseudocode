/*
 * XREFs of SHPrettyMenuForDefcm @ 0x1806469F0
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180382510 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180673730 (-_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x1800CAA68 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 */

__int64 __fastcall SHPrettyMenuForDefcm(HMENU hMenu, char a2, unsigned int a3, int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hMenu, a4 - 4, 0) )
      ;
  }
  SHCleanupSeparators(hMenu, a4);
  return 0LL;
}
