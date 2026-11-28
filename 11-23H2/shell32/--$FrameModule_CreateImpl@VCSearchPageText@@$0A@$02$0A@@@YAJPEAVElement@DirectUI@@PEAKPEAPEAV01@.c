/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180534A54
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180534C00 (-CreateInstance@-$ClassInfo@VCSearchPageText@@VCElementWithSite@@V-$StandardCreator@VCSearchPage.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x180534AEC (--0CSearchPageText@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchPageText,0,3,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CSearchPageText *v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CSearchPageText *)wil::details::heap_allocator::allocate(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    CSearchPageText::CSearchPageText(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 3), v9 = v8, v6 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
