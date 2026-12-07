/*
 * XREFs of ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 *     ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall ADAPTER_RENDER::CopyUmdFileName(ADAPTER_RENDER *this, struct _D3DKMT_UMDFILENAMEINFO *a2)
{
  __int64 Version; // rdx
  __int64 result; // rax
  __int64 v5; // rdx
  struct _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  Version = (unsigned int)a2->Version;
  if ( (unsigned int)Version >= 6 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = ADAPTER_RENDER::GetUMDFileName(this, Version, &v6);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (unsigned int)IsNullUmdDriver(&v6) )
  {
    return 3221225485LL;
  }
  return RtlStringCbCopyNW((char *)a2->UmdFileName, v5, (char *)v6.Buffer, v6.Length);
}
