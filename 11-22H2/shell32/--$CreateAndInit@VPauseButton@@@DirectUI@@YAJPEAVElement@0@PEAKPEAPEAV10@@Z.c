/*
 * XREFs of ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18058314C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180583D00 (-CreateInstance@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@Direct.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1801D52CE (-Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<PauseButton>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckButton **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  CheckButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)wil::details::heap_allocator::allocate(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v6);
    *(_QWORD *)v7 = &PauseButton::`vftable';
    v8 = CheckButton::Initialize(v7, a1, a2);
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
