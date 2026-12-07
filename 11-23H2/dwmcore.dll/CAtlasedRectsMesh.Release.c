/*
 * XREFs of ?Release@CAtlasedRectsMesh@@UEAAKXZ
 * Callers:
 *     ?Release@CBackdropBrush@@$4PPPPPPPM@GA@EAAKXZ
 *     ?Release@CBitmapResource@@$4PPPPPPPM@FI@EAAKXZ
 *     ?Release@CCachedVisualImage@@$4PPPPPPPM@HAA@EAAKXZ
 *     ?Release@CCachedVisualImage@@$4PPPPPPPM@HNA@EAAKXZ
 *     ?Release@CClipBrush@@$4PPPPPPPM@HI@EAAKXZ
 *     ?Release@CColorBrush@@$4PPPPPPPM@HA@EAAKXZ
 *     ?Release@CCompositionSurfaceBitmap@@$4PPPPPPPM@NA@EAAKXZ
 *     ?Release@CCompositionSurfaceBitmap@@WFI@EAAKXZ
 *     ?Release@CCompositionSurfaceBitmap@@WGA@EAAKXZ
 *     ?Release@CContainerVectorShape@@$4PPPPPPPM@II@EAAKXZ
 *     ?Release@CContent@@$4PPPPPPPM@BCI@EAAKXZ
 *     ?Release@CContent@@$4PPPPPPPM@FA@EAAKXZ
 *     ?Release@CDDARenderTarget@@$4PPPPPPPM@IDA@EAAKXZ
 *     ?Release@CDDisplayRenderTarget@@$4PPPPPPPM@EIPI@EAAKXZ
 *     ?Release@CEffectBrush@@$4PPPPPPPM@LI@EAAKXZ
 *     ?Release@CGdiSpriteBitmap@@$4PPPPPPPM@BOA@EAAKXZ
 *     ?Release@CGenericInk@@$4PPPPPPPM@BKA@EAAKXZ
 *     ?Release@CGenericInk@@WJA@EAAKXZ
 *     ?Release@CHolographicExclusiveMode@@WEA@EAAKXZ
 *     ?Release@CHolographicInteropTarget@@$4PPPPPPPM@BBI@EAAKXZ
 *     ?Release@CHolographicInteropTexture@@$4PPPPPPPM@BKI@EAAKXZ
 *     ?Release@CHolographicInteropTexture@@WFA@EAAKXZ
 *     ?Release@CHolographicViewer@@WEI@EAAKXZ
 *     ?Release@CIndirectSwapchainRenderTarget@@$4PPPPPPPM@HLI@EAAKXZ
 *     ?Release@CIndirectSwapchainRenderTarget@@WHEI@EAAKXZ
 *     ?Release@CInteraction@@WEA@EAAKXZ
 *     ?Release@CLinearGradientBrush@@$4PPPPPPPM@BAA@EAAKXZ
 *     ?Release@CNineGridBrush@@$4PPPPPPPM@KI@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@$4PPPPPPPM@HFA@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@$4PPPPPPPM@HII@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@$4PPPPPPPM@IBI@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@$4PPPPPPPM@IFA@EAAKXZ
 *     ?Release@COffScreenRenderTarget@@$4PPPPPPPM@IGI@EAAKXZ
 *     ?Release@CPrimitiveGroup@@$4PPPPPPPM@CJI@EAAKXZ
 *     ?Release@CRadialGradientBrush@@$4PPPPPPPM@BBA@EAAKXZ
 *     ?Release@CRemoteRenderTarget@@$4PPPPPPPM@BJI@EAAKXZ
 *     ?Release@CRenderData@@$4PPPPPPPM@BDI@EAAKXZ
 *     ?Release@CRenderTarget@@$4PPPPPPPM@BDA@EAAKXZ
 *     ?Release@CSceneWorld@@$4PPPPPPPM@LA@EAAKXZ
 *     ?Release@CSnapshot@@$4PPPPPPPM@GI@EAAKXZ
 *     ?Release@CSpriteVectorShape@@$4PPPPPPPM@OA@EAAKXZ
 * Callees:
 *     ?InternalRelease@CResource@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAtlasedRectsMesh::Release(CResource *this)
{
  return CResource::InternalRelease(this);
}
