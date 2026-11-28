/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180209A30
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104330 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0 @ 0x180104528 (_CDCompAbstractThumbnail--SetOpacity_--_1_--dtor$0.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104550 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0 @ 0x180104B13 (_CDCompAbstractThumbnail--SetRect_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0 @ 0x180104C46 (_CDCompAbstractThumbnail--SetZOrder_--_1_--dtor$0.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104C70 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0 @ 0x180104E28 (_CDCompAbstractThumbnail--Start2DAnimation_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0 @ 0x18020B8B1 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0_0 @ 0x18020BA7B (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0_0.c)
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0 @ 0x18020BCA3 (_CDCompAbstractThumbnail--Finish3DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0 @ 0x18020DD10 (_CDCompAbstractThumbnail--RemoveFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetClip_::_1_::dtor$0 @ 0x18020F8A2 (_CDCompAbstractThumbnail--SetClip_--_1_--dtor$0.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F9B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0 @ 0x18020FBB3 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0 @ 0x18020FE17 (_CDCompAbstractThumbnail--SetParent_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0 @ 0x1802102BD (_CDCompAbstractThumbnail--SetScale_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0 @ 0x18021045C (_CDCompAbstractThumbnail--SetTilt_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0 @ 0x18021074B (_CDCompAbstractThumbnail--Start3DAnimation_--_1_--dtor$0.c)
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0 @ 0x180210B02 (_CDCompWindowThumbnail--WindowChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010379C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
