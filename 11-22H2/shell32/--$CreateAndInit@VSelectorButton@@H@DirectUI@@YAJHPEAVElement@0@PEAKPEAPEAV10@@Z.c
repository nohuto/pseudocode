/*
 * XREFs of ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180065480
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006DDB0 (-CreateInstance@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@Dir.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<SelectorButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Button *)wil::details::heap_allocator::allocate(0xD0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button(v7);
    *(_QWORD *)v8 = &SelectorButton::`vftable';
    v9 = DirectUI::Button::Initialize(v8, 3u, a2, a3);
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
