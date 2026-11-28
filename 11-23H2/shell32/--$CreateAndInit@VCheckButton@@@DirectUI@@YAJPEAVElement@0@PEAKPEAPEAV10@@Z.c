/*
 * XREFs of ??$CreateAndInit@VCheckButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F2724
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801B7DF0 (-CreateInstance@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckB.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1801D573E (-Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckButton>(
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
    *(_QWORD *)v7 = &CheckButton::`vftable';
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
