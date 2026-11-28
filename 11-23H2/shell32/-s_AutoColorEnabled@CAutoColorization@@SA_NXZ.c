/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180087100
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800BC3F4 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800DF504 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801D9A84 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x180603788 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D00A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char CAutoColorization::s_AutoColorEnabled(void)
{
  int BOOLWithREGSAM; // eax
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v3);
  v1 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v3 != 0;
  return v1;
}
