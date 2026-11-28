/*
 * XREFs of SHUnprepareMenuForDefcm @ 0x180646A58
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180382510 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHUnprepareMenuForDefcm(HMENU hMenu)
{
  BOOL result; // eax

  DeleteMenu(hMenu, 0x78FEu, 0);
  DeleteMenu(hMenu, 0x78FFu, 0);
  do
    result = DeleteMenu(hMenu, 0x78FDu, 0);
  while ( result );
  return result;
}
