/*
 * XREFs of ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180518B44
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180259DD0 (-CreateInstance@-$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CControlPanelLink@@QEAA@XZ @ 0x180518BD8 (--0CControlPanelLink@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CControlPanelLink>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  CControlPanelLink *v6; // rax
  DirectUI::AccessibleButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CControlPanelLink *)wil::details::heap_allocator::allocate(0x188uLL);
  v7 = v6;
  if ( v6 )
  {
    CControlPanelLink::CControlPanelLink(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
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
