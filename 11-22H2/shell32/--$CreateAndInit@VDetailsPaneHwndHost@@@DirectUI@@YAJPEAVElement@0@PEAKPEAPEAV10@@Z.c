/*
 * XREFs of ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180539118
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530B20 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1805392E0 (-CreateInstance@-$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VDetail.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@DetailsPaneHwndHost@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180539444 (-Initialize@DetailsPaneHwndHost@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DetailsPaneHwndHost>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DetailsPaneHwndHost **a3)
{
  DirectUI::HWNDHost *v6; // rax
  DetailsPaneHwndHost *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::HWNDHost *)wil::details::heap_allocator::allocate(0x158uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::HWNDHost::HWNDHost(v6);
    *((_QWORD *)v7 + 40) = 0LL;
    *(_QWORD *)v7 = &DetailsPaneHwndHost::`vftable';
    *((_QWORD *)v7 + 41) = 0LL;
    *((_QWORD *)v7 + 42) = 0LL;
    v8 = DetailsPaneHwndHost::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
