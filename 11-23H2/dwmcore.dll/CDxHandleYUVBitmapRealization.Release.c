/*
 * XREFs of ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 * Callers:
 *     ?Release@CBitmapRealization@@$4PPPPPPPM@BFI@EAAKXZ
 *     ?Release@CColorKeyBitmapRealization@@WIA@EAAKXZ
 *     ?Release@CD2DResource@@$4PPPPPPPM@FI@EAAKXZ
 *     ?Release@CD2DResource@@$4PPPPPPPM@GA@EAAKXZ
 *     ?Release@CD2DResource@@$4PPPPPPPM@GI@EAAKXZ
 *     ?Release@CDummyRemotingSwapChain@@$4PPPPPPPM@BBA@EAAKXZ
 *     ?Release@CDxHandleAdvancedDirectFlipBitmapRealization@@$4PPPPPPPM@BNI@EAAKXZ
 *     ?Release@CGDISectionBitmapRealization@@$4PPPPPPPM@BMA@EAAKXZ
 *     ?Release@CGDISectionBitmapRealization@@$4PPPPPPPM@BOA@EAAKXZ
 *     ?Release@CHolographicClient@@WBA@EAAKXZ
 *     ?Release@CSectionBitmapRealization@@$4PPPPPPPM@BKA@EAAKXZ
 *     ?Release@CSectionBitmapRealization@@WBFA@EAAKXZ
 *     ?Release@CStereoRenderTargetBitmap@@$4PPPPPPPM@MI@EAAKXZ
 *     ?Release@CWICBitmapRealization@@WGA@EAAKXZ
 *     ?Release@CWICBitmapRealization@@WHI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDxHandleYUVBitmapRealization::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<IUnknown>::InternalRelease(this);
}
