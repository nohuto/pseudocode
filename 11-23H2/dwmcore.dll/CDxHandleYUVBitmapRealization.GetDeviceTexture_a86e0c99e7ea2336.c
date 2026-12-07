/*
 * XREFs of ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 */

__int64 __fastcall CDxHandleYUVBitmapRealization::GetDeviceTexture(
        CDxHandleYUVBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 v6; // eax
  __int64 v7; // rcx
  DWORD DeviceTexture; // ebx
  __int64 v9; // rcx

  *a3 = 0LL;
  v6 = CDxHandleYUVBitmapRealization::VPBltToDecodeBitmap((CDxHandleYUVBitmapRealization *)((char *)this - 456));
  DeviceTexture = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x11Eu, 0LL);
    return DeviceTexture;
  }
  v9 = *((_QWORD *)this - 21);
  if ( !*(_BYTE *)(v9 + 152) )
  {
    *a3 = 0LL;
    DeviceTexture = -2003292412;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, DeviceTexture, 0x120u, 0LL);
    return DeviceTexture;
  }
  DeviceTexture = CRenderTargetBitmap::GetDeviceTexture((CRenderTargetBitmap *)(v9 + 240), a2, a3);
  if ( (DeviceTexture & 0x80000000) != 0 )
  {
    goto LABEL_6;
  }
  return DeviceTexture;
}
