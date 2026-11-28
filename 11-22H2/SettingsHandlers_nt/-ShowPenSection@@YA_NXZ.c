/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x1801DDB9C
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE2C0 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE2F0 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE360 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE3D0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801DC5BC (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x1801DE074 (-UserCanSeeLocation@@YA_NXZ.c)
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
