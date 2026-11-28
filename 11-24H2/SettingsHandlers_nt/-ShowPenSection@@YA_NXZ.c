/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x180235A5C
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180236160 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180236180 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1802361F0 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180236260 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1802344A4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x180235F54 (-UserCanSeeLocation@@YA_NXZ.c)
 */

char ShowPenSection(void)
{
  bool CanSeeLocation; // al
  char v1; // cl

  if ( (GetCurrentState() & 0x20) != 0 )
  {
    UserCanSeeLocation();
    return 1;
  }
  CanSeeLocation = UserCanSeeLocation();
  v1 = 0;
  if ( CanSeeLocation )
    return 1;
  return v1;
}
