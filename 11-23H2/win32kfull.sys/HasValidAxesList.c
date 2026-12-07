/*
 * XREFs of ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 * Callers:
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 *     cjCopyFontDataW
 * Callees:
 *     Feature_2974517563__private_IsEnabledDeviceUsage
 */

char __fastcall HasValidAxesList(const struct _IFIMETRICS *a1)
{
  int IsEnabledDeviceUsage; // eax
  char v3; // r8
  bool v4; // zf
  ULONG cjIfiExtra; // eax

  IsEnabledDeviceUsage = Feature_2974517563__private_IsEnabledDeviceUsage();
  v3 = 0;
  v4 = IsEnabledDeviceUsage == 0;
  cjIfiExtra = a1->cjIfiExtra;
  if ( v4 )
  {
    return cjIfiExtra > 0x10;
  }
  if ( cjIfiExtra >= 0x14 )
  {
    return a1[1].dpwszFaceName != 0;
  }
  return v3;
}
