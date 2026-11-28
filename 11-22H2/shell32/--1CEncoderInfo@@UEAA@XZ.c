/*
 * XREFs of ??1CEncoderInfo@@UEAA@XZ @ 0x1803BC900
 * Callers:
 *     _CImageData::CImageData_::_1_::dtor$0 @ 0x1803BC8E8 (_CImageData--CImageData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEncoderInfo::~CEncoderInfo(HLOCAL *this)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
}
