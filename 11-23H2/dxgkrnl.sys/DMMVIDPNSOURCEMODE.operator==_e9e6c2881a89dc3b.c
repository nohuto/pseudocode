/*
 * XREFs of ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 * Callers:
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?AddMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 * Callees:
 *     ??8@YA_NAEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@0@Z
 */

bool __fastcall DMMVIDPNSOURCEMODE::operator==(__int64 a1, __int64 a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 72);
  if ( v2 != *(_DWORD *)(a2 + 72) )
  {
    return 0;
  }
  if ( v2 != 1 )
  {
    if ( v2 == 2 )
    {
      return *(_DWORD *)(a1 + 76) == *(_DWORD *)(a2 + 76);
    }
    if ( (unsigned int)(v2 - 3) >= 2 )
    {
      if ( (unsigned int)(v2 - 1) <= 3 )
      {
        WdLogSingleEntry0(1LL);
      }
      return 0;
    }
  }
  return operator==((struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)(a1 + 76), (_DWORD *)(a2 + 76));
}
