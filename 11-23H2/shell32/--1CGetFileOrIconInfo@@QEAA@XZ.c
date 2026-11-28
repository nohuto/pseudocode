/*
 * XREFs of ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x1802B7558
 * Callers:
 *     __GetFileInfoSections_::_1_::dtor$0 @ 0x180187BB4 (__GetFileInfoSections_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006E268 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 */

void __fastcall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IImageList>((__int64 *)this);
}
