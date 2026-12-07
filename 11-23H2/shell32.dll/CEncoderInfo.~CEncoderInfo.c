/*
 * XREFs of ??1CEncoderInfo@@UEAA@XZ
 * Callers:
 *     _CImageData::CImageData_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CEncoderInfo::~CEncoderInfo(HLOCAL *this)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
}
