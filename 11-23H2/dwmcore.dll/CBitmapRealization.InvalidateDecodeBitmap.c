/*
 * XREFs of ?InvalidateDecodeBitmap@CBitmapRealization@@QEAAX_N@Z
 * Callers:
 *     ?MarkFullDirty@CBitmapRealization@@UEAAXXZ
 *     ?MarkFullDirty@CDxHandleYUVBitmapRealization@@UEAAXXZ
 *     ?ReleaseD2DBitmap@CDxHandleBitmapRealization@@MEAAXXZ
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 *     ?UpdateAttributes@CDxHandleBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     ?UpdateAttributes@CDxHandleYUVBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callees:
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 */

void __fastcall CBitmapRealization::InvalidateDecodeBitmap(CBitmapRealization *this, char a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
  {
    if ( a2 )
    {
      CRenderTargetBitmap::ReleaseDeviceTarget(*((CRenderTargetBitmap **)this + 36));
    }
    *(_BYTE *)(v2 + 152) = 0;
  }
}
