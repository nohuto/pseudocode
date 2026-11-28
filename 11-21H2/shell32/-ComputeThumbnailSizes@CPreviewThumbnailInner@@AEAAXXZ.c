/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18002AA00
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18002A7E0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18047EFC0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18002ABF8 (-GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ @ 0x18002AC54 (-GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18002ACF0 (--$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800EC7D4 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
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
