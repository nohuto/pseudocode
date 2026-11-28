/*
 * XREFs of ??1CGetFileOrIconInfo@@QEAA@XZ @ 0x180274340
 * Callers:
 *     __GetFileInfoSections_::_1_::dtor$0 @ 0x180150FEC (__GetFileInfoSections_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x1800EB8C0 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 */

void __fastcall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IImageList>((__int64 *)this);
}
