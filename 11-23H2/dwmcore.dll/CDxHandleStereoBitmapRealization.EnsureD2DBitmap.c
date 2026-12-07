/*
 * XREFs of ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 * Callers:
 *     ?GetD2DBitmap@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?CreateSubResourceBitmap@CD2DBitmap@@QEAAJIPEAPEAV1@@Z
 *     ?EnsureD2DBitmap@CDxHandleBitmapRealization@@MEAAJXZ
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAXXZ
 */

__int64 __fastcall CDxHandleStereoBitmapRealization::EnsureD2DBitmap(struct CD2DBitmap **this)
{
  signed __int32 v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int32 v5; // ebx
  _QWORD *v6; // rsi
  CD2DBitmap *v7; // rcx
  signed __int32 SubResourceBitmap; // eax
  __int64 v9; // rcx

  v2 = CDxHandleBitmapRealization::EnsureD2DBitmap((CDxHandleBitmapRealization *)this);
  v5 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v4, 0LL, 0, v2, 0xB4u, 0LL);
    goto LABEL_7;
  }
  v6 = this + 50;
  if ( !this[50] )
  {
    v7 = this[47];
    *v6 = 0LL;
    SubResourceBitmap = CD2DBitmap::CreateSubResourceBitmap(v7, v3, this + 50);
    v5 = SubResourceBitmap;
    if ( SubResourceBitmap >= 0 )
    {
      CD2DBitmapCache::InitializeCache(
        (CD2DBitmapCache *)(this + 51),
        (struct ID2DBitmapCacheSource *)((*v6 + 96LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*v6 >> 64)));
      return v5;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, SubResourceBitmap, 0xBEu, 0LL);
LABEL_7:
    CDxHandleStereoBitmapRealization::ReleaseD2DBitmap((CDxHandleStereoBitmapRealization *)this);
  }
  return v5;
}
