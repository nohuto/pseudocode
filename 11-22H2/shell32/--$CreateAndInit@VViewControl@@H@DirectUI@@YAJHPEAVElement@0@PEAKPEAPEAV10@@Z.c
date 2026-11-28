/*
 * XREFs of ??$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801C9E5C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18019EA50 (-CreateInstance@-$ClassInfo@VViewControl@@VCElementWithSite@@V-$StandardCreator@VViewControl@@@D.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1804B650C (--0ViewControl@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<ViewControl,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  ViewControl *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (ViewControl *)wil::details::heap_allocator::allocate(0x120uLL);
  v8 = v7;
  if ( v7 )
  {
    ViewControl::ViewControl(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
