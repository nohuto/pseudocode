/*
 * XREFs of SHPrettyMenuForDefcm
 * Callers:
 *     ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callees:
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z
 */

__int64 __fastcall SHPrettyMenuForDefcm(HMENU hMenu, char a2, unsigned int a3, int a4, int a5)
{
  if ( (a2 & 1) == 0 && a4 - 5 > a3 && a5 == 1 )
  {
    while ( DeleteMenu(hMenu, a4 - 4, 0) )
    {
      ;
    }
  }
  SHCleanupSeparators(hMenu, a4);
  return 0LL;
}
