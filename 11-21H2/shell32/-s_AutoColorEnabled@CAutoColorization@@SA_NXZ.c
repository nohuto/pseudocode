/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180070B28
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180054AEC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x180055658 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180176356 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x18055E908 (-ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
