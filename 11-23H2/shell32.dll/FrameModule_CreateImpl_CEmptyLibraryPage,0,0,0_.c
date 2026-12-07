/*
 * XREFs of ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCEmptyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCEmptyLibraryPage@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CEmptyLibraryPage@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall FrameModule_CreateImpl<CEmptyLibraryPage,0,0,0>(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // edi
  CEmptyLibraryPage *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CEmptyLibraryPage *)wil::details::heap_allocator::allocate(0x110uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CEmptyLibraryPage::CEmptyLibraryPage(v7);
    v6 = DirectUI::Element::Initialize(v8, 0LL, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 0LL), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
