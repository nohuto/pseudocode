/*
 * XREFs of ?ValidateBufferAttributes@@YAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callers:
 *     ?Create@CCompositionBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@PEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 * Callees:
 *     ?ValidateDXGIAlphaMode@@YAJW4DXGI_ALPHA_MODE@@@Z
 */

__int64 __fastcall ValidateBufferAttributes(const struct CSM_BUFFER_ATTRIBUTES *a1)
{
  int v1; // r8d
  _DWORD *v2; // r9

  v1 = ValidateDXGIAlphaMode(*(_DWORD *)a1);
  if ( v1 >= 0 )
  {
    if ( v2[4] > 2u )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v1 = 0;
      if ( (v2[34] & 0x10) != 0 )
      {
        v1 = -1073741811;
        if ( (unsigned int)(v2[17] - 1) <= 3 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v1;
}
