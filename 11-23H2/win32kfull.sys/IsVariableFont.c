/*
 * XREFs of ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     Feature_2974517563__private_IsEnabledDeviceUsage
 */

char __fastcall IsVariableFont(struct _IFIMETRICS *a1)
{
  char v2; // bl
  BOOL v3; // ecx
  __int64 dpwszStyleName; // rax
  int v5; // ecx

  v2 = 0;
  v3 = Feature_2974517563__private_IsEnabledDeviceUsage() != 0;
  if ( (a1->flInfo & 0x4000001) == 0 )
  {
    return 0;
  }
  if ( !v3 )
  {
    if ( a1->cjIfiExtra > 0xC )
    {
      dpwszStyleName = (unsigned int)a1[1].dpwszStyleName;
      if ( (_DWORD)dpwszStyleName )
      {
        goto LABEL_5;
      }
    }
    return 0;
  }
  if ( !HasValidDesignVector(a1) )
  {
    return 0;
  }
  dpwszStyleName = (unsigned int)a1[1].dpwszStyleName;
LABEL_5:
  if ( *(ULONG *)((char *)&a1->cjIfiExtra + dpwszStyleName) )
  {
    v5 = *(ULONG *)((char *)&a1->cjThis + dpwszStyleName);
    if ( v5 == 134248052 || v5 == 134248035 )
    {
      return 1;
    }
  }
  return v2;
}
