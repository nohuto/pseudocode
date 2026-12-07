/*
 * XREFs of ?AppendPtr@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAJPEAVCVolume@@PEAH@Z
 * Callers:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z
 * Callees:
 *     DPA_InsertPtr
 */

__int64 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::AppendPtr(HDPA *a1, void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
