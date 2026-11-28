/*
 * XREFs of ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F27C0
 * Callers:
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1804063C4 (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<ConfirmationInterruptElement,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xD0uLL);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::Element::Element(v5);
    *(_QWORD *)v6 = &ConfirmationInterruptElement::`vftable';
    *((_QWORD *)v6 + 25) = 0LL;
    v7 = DirectUI::Element::Initialize(v6, 0, 0LL, 0LL);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
