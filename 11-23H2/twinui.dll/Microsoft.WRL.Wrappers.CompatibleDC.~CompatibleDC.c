/*
 * XREFs of ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z
 *     _CDCompCustomPaintThumbnail::CustomPaint_::_1_::dtor$2
 * Callees:
 *     ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MEAA_NXZ
 */

void __fastcall Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(HDC *this)
{
  *this = (HDC)&Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
  Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(this);
  this[1] = 0LL;
  *this = (HDC)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::CompatibleDCTraits>::`vftable';
}
