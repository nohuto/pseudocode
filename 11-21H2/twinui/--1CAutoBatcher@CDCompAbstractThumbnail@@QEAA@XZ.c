/*
 * XREFs of ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801EC71C
 * Callers:
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$0 @ 0x1800E4561 (_CDCompAbstractThumbnail--SetRect_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetZOrder_::_1_::dtor$0 @ 0x1800E469C (_CDCompAbstractThumbnail--SetZOrder_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$0 @ 0x1800E485A (_CDCompAbstractThumbnail--Start2DAnimation_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0 @ 0x1801EED61 (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0.c)
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$0_0 @ 0x1801EEF2B (_CDCompCustomPaintThumbnail--CustomPaint_--_1_--dtor$0_0.c)
 *     _CDCompAbstractThumbnail::Finish3DAnimation_::_1_::dtor$0 @ 0x1801EF143 (_CDCompAbstractThumbnail--Finish3DAnimation_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::RemoveFrame_::_1_::dtor$0 @ 0x1801F1930 (_CDCompAbstractThumbnail--RemoveFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetClip_::_1_::dtor$0 @ 0x1801F3788 (_CDCompAbstractThumbnail--SetClip_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetFrame_::_1_::dtor$0 @ 0x1801F3A88 (_CDCompAbstractThumbnail--SetFrame_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$0 @ 0x1801F3D3D (_CDCompAbstractThumbnail--SetOpacity_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetParent_::_1_::dtor$0 @ 0x1801F3ECD (_CDCompAbstractThumbnail--SetParent_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetScale_::_1_::dtor$0 @ 0x1801F436D (_CDCompAbstractThumbnail--SetScale_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::SetTilt_::_1_::dtor$0 @ 0x1801F450C (_CDCompAbstractThumbnail--SetTilt_--_1_--dtor$0.c)
 *     _CDCompAbstractThumbnail::Start3DAnimation_::_1_::dtor$0 @ 0x1801F47FB (_CDCompAbstractThumbnail--Start3DAnimation_--_1_--dtor$0.c)
 *     _CDCompWindowThumbnail::WindowChanged_::_1_::dtor$0 @ 0x1801F4BA2 (_CDCompWindowThumbnail--WindowChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801EC9DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

void __fastcall CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(CDCompAbstractThumbnail::CAutoBatcher *this)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((CDCompAbstractThumbnail::CAutoBatcher *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this);
}
