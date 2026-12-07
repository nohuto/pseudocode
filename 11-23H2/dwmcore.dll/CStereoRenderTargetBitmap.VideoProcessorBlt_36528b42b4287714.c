/*
 * XREFs of ?VideoProcessorBlt@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAJPEAUID3D11Texture2D@@IW4DXGI_COLOR_SPACE_TYPE@@AEBUtagRECT@@W4_D3DDDI_ROTATION@@PEAUDXGI_HDR_METADATA_HDR10@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VideoProcessorBlt@CStereoRenderTargetBitmap@@UEAAJPEAUID3D11Texture2D@@IW4DXGI_COLOR_SPACE_TYPE@@AEBUtagRECT@@W4_D3DDDI_ROTATION@@PEAUDXGI_HDR_METADATA_HDR10@@2@Z
 */

__int64 __fastcall CStereoRenderTargetBitmap::VideoProcessorBlt(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  return CStereoRenderTargetBitmap::VideoProcessorBlt(a1 - *(int *)(a1 - 4) - 168, a2, a3, a4, a5, a6, a7, a8);
}
