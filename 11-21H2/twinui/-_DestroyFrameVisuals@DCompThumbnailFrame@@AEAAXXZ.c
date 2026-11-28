/*
 * XREFs of ?_DestroyFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F76D8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801F6B48 (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801F6C20 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1801F6CE8 (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall DCompThumbnailFrame::_DestroyFrameVisuals(DCompThumbnailFrame *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
}
