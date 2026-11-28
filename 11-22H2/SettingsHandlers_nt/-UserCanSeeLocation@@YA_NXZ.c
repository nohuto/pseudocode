/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ @ 0x1801DE074
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x1801DDB9C (-ShowPenSection@@YA_NXZ.c)
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE260 (-get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801DC5BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

char UserCanSeeLocation(void)
{
  char CurrentState; // al
  char v1; // dl

  CurrentState = GetCurrentState();
  v1 = 0;
  if ( (CurrentState & 5) == 5 && ((CurrentState & 0x10) == 0 || (CurrentState & 0x30) == 0x30) )
    return 1;
  return v1;
}
