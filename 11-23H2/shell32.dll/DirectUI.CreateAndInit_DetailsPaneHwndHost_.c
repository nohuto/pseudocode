/*
 * XREFs of ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@DetailsPaneHwndHost@@QEAAJPEAVElement@DirectUI@@PEAK@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<DetailsPaneHwndHost>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DetailsPaneHwndHost **a3)
{
  DetailsPaneHwndHost *v6; // rax
  DetailsPaneHwndHost *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DetailsPaneHwndHost *)wil::details::heap_allocator::allocate(0x158uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::HWNDHost::HWNDHost((__int64)v6);
    *((_QWORD *)v7 + 40) = 0LL;
    *(_QWORD *)v7 = &DetailsPaneHwndHost::`vftable';
    *((_QWORD *)v7 + 41) = 0LL;
    *((_QWORD *)v7 + 42) = 0LL;
    v8 = DetailsPaneHwndHost::Initialize(v7, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
