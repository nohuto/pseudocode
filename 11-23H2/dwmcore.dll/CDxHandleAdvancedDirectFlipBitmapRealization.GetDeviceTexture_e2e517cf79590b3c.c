/*
 * XREFs of ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleAdvancedDirectFlipBitmapRealization@@$4PPPPPPPM@A@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?GetDeviceTexture@CDxHandleBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateDecodeBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::GetDeviceTexture(
        CDxHandleAdvancedDirectFlipBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  signed __int32 updated; // eax
  __int64 v7; // rcx
  DWORD DeviceTexture; // ebx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( (**((unsigned __int8 (__fastcall ***)(char *))this - 14))((char *)this - 112) )
  {
    updated = CDxHandleAdvancedDirectFlipBitmapRealization::UpdateDecodeBitmap((CDxHandleAdvancedDirectFlipBitmapRealization *)((char *)this - 512));
    DeviceTexture = updated;
    if ( updated < 0 )
    {
      v11 = 89;
      goto LABEL_11;
    }
    v9 = *((_QWORD *)this - 28);
    if ( *(_BYTE *)(v9 + 152) )
    {
      DeviceTexture = CRenderTargetBitmap::GetDeviceTexture((CRenderTargetBitmap *)(v9 + 240), a2, a3);
      if ( (DeviceTexture & 0x80000000) == 0 )
      {
        return DeviceTexture;
      }
    }
    else
    {
      *a3 = 0LL;
      DeviceTexture = -2003292412;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, DeviceTexture, 0x5Cu, 0LL);
    return DeviceTexture;
  }
  updated = CDxHandleBitmapRealization::GetDeviceTexture(
              (CDxHandleAdvancedDirectFlipBitmapRealization *)((char *)this - 48),
              a2,
              a3);
  DeviceTexture = updated;
  if ( updated < 0 )
  {
    v11 = 85;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, updated, v11, 0LL);
  }
  return DeviceTexture;
}
