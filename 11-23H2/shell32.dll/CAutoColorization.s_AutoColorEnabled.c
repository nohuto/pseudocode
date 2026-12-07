/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 * Callers:
 *     ??0CAutoColorization@@QEAA@XZ
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char CAutoColorization::s_AutoColorEnabled(void)
{
  int BOOLWithREGSAM; // eax
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v3);
  v1 = 0;
  if ( BOOLWithREGSAM >= 0 )
  {
    return v3 != 0;
  }
  return v1;
}
