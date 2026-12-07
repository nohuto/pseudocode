/*
 * XREFs of ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     DrvGetHDEV
 * Callees:
 *     ?IncrementClientReferenceCountFastOpt@PDEV@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

void __fastcall PDEV::IncrementClientReferenceCount(PDEV *this)
{
  __int64 v2; // rcx
  struct Gre::Base::SESSION_GLOBALS *v3; // rdx

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v3 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(v2) + 24);
  }
  else
  {
    v3 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  }
  PDEV::IncrementClientReferenceCountFastOpt(this, v3);
}
