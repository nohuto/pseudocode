/*
 * XREFs of ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18004BF44
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18004BFD4 (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18004BA90 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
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
  v7 = (CDetailsContainer *)DirectUI::HAllocAndZero((DirectUI *)0x150, (unsigned __int64)a2);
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
