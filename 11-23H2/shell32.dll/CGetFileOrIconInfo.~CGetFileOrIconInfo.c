/*
 * XREFs of ??1CGetFileOrIconInfo@@QEAA@XZ
 * Callers:
 *     __GetFileInfoSections_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 */

void __fastcall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IImageList>((__int64 *)this);
}
