/*
 * XREFs of ?DisplayID_GetProductCode@@YAJPEBUDisplayIDObj@@PEAG@Z
 * Callers:
 *     ?AppendProductCodeId@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?DisplayID_Get_PRODUCT_IDENTIFICATION_BLOCK@@YAJPEBUDisplayIDObj@@AEAPEBU_DISPLAYID_PRODUCT_IDENTIFICATION_BLOCK@@@Z
 *     ?IsValidBlock@DisplayID_ProductId_Parser@@QEBA_NXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

NTSTATUS __fastcall DisplayID_GetProductCode(const struct DisplayIDObj *a1, unsigned __int16 *a2)
{
  NTSTATUS result; // eax
  __int64 v3; // rdx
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
      return RtlStringCchPrintfW(
               v4,
               5uLL,
               (size_t *)L"%04x",
               *(unsigned __int8 *)(v3 + 6) + (*(unsigned __int8 *)(v3 + 7) << 8));
    }
    else
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  return result;
}
