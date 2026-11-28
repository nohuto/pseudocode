/*
 * XREFs of ?UserCanSeeLocation@@YA_NXZ @ 0x180235F54
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x180235A5C (-ShowPenSection@@YA_NXZ.c)
 *     ?get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180236110 (-get_IsApplicable@CCanLocateString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1802344A4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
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
