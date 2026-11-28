/*
 * XREFs of ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801DD55C
 * Callers:
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DC9B0 (-GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801DCEE0 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DDBCC (-UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DDE20 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE140 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801DE3D0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(struct _FILETIME *a1)
{
  char result; // al

  result = 0;
  if ( a1->dwLowDateTime || a1->dwHighDateTime )
    return 1;
  return result;
}
