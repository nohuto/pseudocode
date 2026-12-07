/*
 * XREFs of ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 * Callers:
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     Feature_2974517563__private_IsEnabledDeviceUsage
 */

char __fastcall HasValidDesignVector(const struct _IFIMETRICS *a1)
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
    return cjIfiExtra > 0xC;
  }
  if ( cjIfiExtra >= 0x10 )
  {
    return a1[1].dpwszStyleName != 0;
  }
  return v3;
}
