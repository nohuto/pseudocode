/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18005A1A8
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18005A230 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CC830 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18005A454 (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18005A4DC (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18005A538 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800E1EFC (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

void __fastcall CPreviewThumbnailInner::ComputeThumbnailSizes(CPreviewThumbnailInner *this)
{
  struct DirectUI::Element *Parent; // rax
  CPreviewThumbnail *v3; // rdi
  int MaxThumbSize; // eax
  int FixedThumbSize; // eax
  HWND v6; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent(this);
  v3 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  DUI_GetElementRootHWND(this, &v6);
  MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize(v3);
  *((_DWORD *)this + 72) = MaxThumbSize;
  if ( MaxThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v6, (int *)this + 72);
  FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize(v3);
  *((_DWORD *)this + 73) = FixedThumbSize;
  if ( FixedThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v6, (int *)this + 73);
}
