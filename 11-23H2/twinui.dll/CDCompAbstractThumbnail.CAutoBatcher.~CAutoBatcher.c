/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetClip_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0_0
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
