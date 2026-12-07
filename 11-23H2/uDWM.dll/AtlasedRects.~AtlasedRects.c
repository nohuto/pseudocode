/*
 * XREFs of ??1AtlasedRects@@QEAA@XZ
 * Callers:
 *     _CAtlasedImage::Validate_::_1_::dtor$0
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall AtlasedRects::~AtlasedRects(AtlasedRects *this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 4);
  DynArrayImpl<0>::~DynArrayImpl<0>(this);
}
