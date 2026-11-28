/*
 * XREFs of WINRT_IMPL_SysAllocString @ 0x18016CADF
 * Callers:
 *     ?GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z @ 0x180179190 (-GetDescription@error_info_fallback@impl@winrt@@UEAAHPEAPEA_W@Z.c)
 *     ?GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z @ 0x1801791D0 (-GetErrorDetails@error_info_fallback@impl@winrt@@UEAAHPEAPEA_WPEAH00@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BSTR __stdcall WINRT_IMPL_SysAllocString(const OLECHAR *psz)
{
  return SysAllocString(psz);
}
