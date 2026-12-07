/*
 * XREFs of ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@$4PPPPPPPM@A@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 *     ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLeftBitmap@CDxHandleStereoBitmapRealization@@AEBA_NW4StereoContext@@@Z
 */

__int64 __fastcall CDxHandleStereoBitmapRealization::GetDeviceTexture(
        struct CD2DBitmap **this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  CD2DBitmapCache *v3; // rsi
  signed __int32 v7; // eax
  __int64 v8; // rcx
  unsigned __int32 v9; // ebx
  signed __int32 CachedTexture; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx

  *a3 = 0LL;
  v3 = (CD2DBitmapCache *)(this - 71);
  v7 = CDxHandleStereoBitmapRealization::EnsureD2DBitmap(this - 71);
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x50u, 0LL);
  }
  else if ( CDxHandleStereoBitmapRealization::UseLeftBitmap((__int64)v3, *((_DWORD *)a2 + 3)) )
  {
    CachedTexture = CD2DBitmapCache::GetCachedTexture(v3, a2, a3);
    v9 = CachedTexture;
    if ( CachedTexture < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, CachedTexture, 0x54u, 0LL);
    }
  }
  else
  {
    v12 = CD2DBitmapCache::GetCachedTexture((CD2DBitmapCache *)(this - 20), a2, a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x59u, 0LL);
    }
  }
  return v9;
}
