/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18048BCE4
 * Callers:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18048C41C (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18048CF24 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18048D06C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(8);
  *a1 = v2;
  return v2 != 0LL;
}
