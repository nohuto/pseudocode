/*
 * XREFs of ??1CEncoderInfo@@UEAA@XZ @ 0x18033B1E8
 * Callers:
 *     _CImageData::CImageData_::_1_::dtor$0 @ 0x180151331 (_CImageData--CImageData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEncoderInfo::~CEncoderInfo(HLOCAL *this)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
}
