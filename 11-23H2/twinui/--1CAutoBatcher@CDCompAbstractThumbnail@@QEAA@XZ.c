/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1802094C0
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180103CB0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0 @ 0x180103EA8 (_CDCompAbstractThumbnail--SetOpacity_--_1_--dtor$0.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180103ED0 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0 @ 0x180104493 (_CDCompAbstractThumbnail--SetRect_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0 @ 0x1801045C6 (_CDCompAbstractThumbnail--SetZOrder_--_1_--dtor$0.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801045F0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0 @ 0x1801047A8 (_CDCompAbstractThumbnail--Start2DAnimation_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0 @ 0x18020B341 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0_0 @ 0x18020B50B (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0_0.c)
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0 @ 0x18020B733 (_CDCompAbstractThumbnail--Finish3DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0 @ 0x18020D7A0 (_CDCompAbstractThumbnail--RemoveFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetClip_::_1_::dtor$0 @ 0x18020F332 (_CDCompAbstractThumbnail--SetClip_--_1_--dtor$0.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F440 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0 @ 0x18020F643 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0 @ 0x18020F8A7 (_CDCompAbstractThumbnail--SetParent_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0 @ 0x18020FD4D (_CDCompAbstractThumbnail--SetScale_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0 @ 0x18020FEEC (_CDCompAbstractThumbnail--SetTilt_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0 @ 0x1802101DB (_CDCompAbstractThumbnail--Start3DAnimation_--_1_--dtor$0.c)
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0 @ 0x180210592 (_CDCompWindowThumbnail--WindowChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010311C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
