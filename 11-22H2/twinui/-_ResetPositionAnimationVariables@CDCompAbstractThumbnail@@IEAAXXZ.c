/*
 * XREFs of ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180105640
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104550 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104C70 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18020F050 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x180212410 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CDCompAbstractThumbnail::_ResetPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
}
