/*
 * XREFs of ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 * Callers:
 *     ?AddRef@CBitmapRealization@@$4PPPPPPPM@BFI@EAAKXZ
 *     ?AddRef@CBlurredWallpaperBackdropBrush@@$4PPPPPPPM@GA@EAAKXZ
 *     ?AddRef@CColorBrush@@$4PPPPPPPM@HA@EAAKXZ
 *     ?AddRef@CColorKeyBitmapRealization@@WGA@EAAKXZ
 *     ?AddRef@CColorKeyBitmapRealization@@WIA@EAAKXZ
 *     ?AddRef@CContainerVectorShape@@$4PPPPPPPM@II@EAAKXZ
 *     ?AddRef@CContent@@$4PPPPPPPM@BCI@EAAKXZ
 *     ?AddRef@CContent@@$4PPPPPPPM@FA@EAAKXZ
 *     ?AddRef@CContent@@$4PPPPPPPM@LI@EAAKXZ
 *     ?AddRef@CConversionSwapChain@@$4PPPPPPPM@DAI@EAAKXZ
 *     ?AddRef@CD2DResource@@$4PPPPPPPM@GI@EAAKXZ
 *     ?AddRef@CD3DDevice@@WBA@EAAKXZ
 *     ?AddRef@CDDARenderTarget@@$4PPPPPPPM@IDA@EAAKXZ
 *     ?AddRef@CDDisplayRenderTarget@@$4PPPPPPPM@EIPI@EAAKXZ
 *     ?AddRef@CDDisplaySwapChain@@$4PPPPPPPM@CBA@EAAKXZ
 *     ?AddRef@CDropShadow@@$4PPPPPPPM@BBI@EAAKXZ
 *     ?AddRef@CDxHandleAdvancedDirectFlipBitmapRealization@@$4PPPPPPPM@BNI@EAAKXZ
 *     ?AddRef@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@BKA@EAAKXZ
 *     ?AddRef@CGDISectionBitmapRealization@@$4PPPPPPPM@BMA@EAAKXZ
 *     ?AddRef@CGdiSpriteBitmap@@$4PPPPPPPM@BOA@EAAKXZ
 *     ?AddRef@CGenericInk@@WJA@EAAKXZ
 *     ?AddRef@CHolographicInteropTexture@@$4PPPPPPPM@BKI@EAAKXZ
 *     ?AddRef@CHolographicInteropTexture@@WFA@EAAKXZ
 *     ?AddRef@CHolographicViewer@@WEA@EAAKXZ
 *     ?AddRef@CHolographicViewer@@WEI@EAAKXZ
 *     ?AddRef@CIndirectSwapchainRenderTarget@@$4PPPPPPPM@HLI@EAAKXZ
 *     ?AddRef@CIndirectSwapchainRenderTarget@@WHEI@EAAKXZ
 *     ?AddRef@CInk@@$4PPPPPPPM@OA@EAAKXZ
 *     ?AddRef@CInteraction@@WEA@EAAKXZ
 *     ?AddRef@CLegacyRenderTarget@@$4PPPPPPPM@EJBI@EAAKXZ
 *     ?AddRef@CLegacyRenderTarget@@$4PPPPPPPM@EJCI@EAAKXZ
 *     ?AddRef@CLegacyStereoSwapChain@@$4PPPPPPPM@BGI@EAAKXZ
 *     ?AddRef@CLegacySwapChain@@$4PPPPPPPM@BGA@EAAKXZ
 *     ?AddRef@CLinearGradientBrush@@$4PPPPPPPM@BAA@EAAKXZ
 *     ?AddRef@CNineGridBrush@@$4PPPPPPPM@KI@EAAKXZ
 *     ?AddRef@COffScreenRenderTarget@@$4PPPPPPPM@HFA@EAAKXZ
 *     ?AddRef@COffScreenRenderTarget@@$4PPPPPPPM@HII@EAAKXZ
 *     ?AddRef@COffScreenRenderTarget@@$4PPPPPPPM@IBI@EAAKXZ
 *     ?AddRef@COffScreenRenderTarget@@$4PPPPPPPM@IFA@EAAKXZ
 *     ?AddRef@COffScreenRenderTarget@@$4PPPPPPPM@IGI@EAAKXZ
 *     ?AddRef@CPrimitiveGroup@@$4PPPPPPPM@CJI@EAAKXZ
 *     ?AddRef@CProjectedShadow@@$4PPPPPPPM@BJI@EAAKXZ
 *     ?AddRef@CRadialGradientBrush@@$4PPPPPPPM@BBA@EAAKXZ
 *     ?AddRef@CRedirectedVisualContent@@$4PPPPPPPM@HI@EAAKXZ
 *     ?AddRef@CRenderData@@$4PPPPPPPM@BDI@EAAKXZ
 *     ?AddRef@CRenderTarget@@$4PPPPPPPM@BDA@EAAKXZ
 *     ?AddRef@CSceneWorld@@$4PPPPPPPM@LA@EAAKXZ
 *     ?AddRef@CSectionBitmapRealization@@WBFA@EAAKXZ
 *     ?AddRef@CStereoRenderTargetBitmap@@$4PPPPPPPM@MI@EAAKXZ
 *     ?AddRef@CTextVisualContent@@$4PPPPPPPM@FI@EAAKXZ
 *     ?AddRef@CWICBitmapRealization@@WHI@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CProjectedShadowReceiver::AddRef(CProjectedShadowReceiver *this)
{
  return CMILRefCountImpl::AddReference((CProjectedShadowReceiver *)((char *)this + 8));
}
