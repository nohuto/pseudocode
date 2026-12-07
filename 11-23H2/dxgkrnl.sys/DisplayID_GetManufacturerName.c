/*
 * XREFs of ?DisplayID_GetManufacturerName@@YAJPEBUDisplayIDObj@@PEAG@Z
 * Callers:
 *     ?AppendManufacturerName@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

NTSTATUS __fastcall DisplayID_GetManufacturerName(const struct DisplayIDObj *a1, unsigned __int16 *a2)
{
  NTSTATUS result; // eax
  unsigned __int8 *v3; // rdx
  unsigned __int16 *v4; // r10
  struct _DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0LL;
  result = DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK(a1, &v5);
  if ( result >= 0 )
  {
    if ( DisplayID_ProductId_Parser::IsValidBlock((DisplayID_ProductId_Parser *)&v5) )
    {
      return RtlStringCchPrintfW(v4, 7uLL, (size_t *)L"%06x", v3[5] + ((v3[4] + (v3[3] << 8)) << 8));
    }
    else
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  return result;
}
