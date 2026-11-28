/*
 * XREFs of ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180039F44
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003AE4C (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18003AC6C (--0CDetailsContainer@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CDetailsContainer,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CDetailsContainer *v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailsContainer *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = v7;
  if ( v7 )
  {
    CDetailsContainer::CDetailsContainer(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 0), v9 = v8, v6 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
