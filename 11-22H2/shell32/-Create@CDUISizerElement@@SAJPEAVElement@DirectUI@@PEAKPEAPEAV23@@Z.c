/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18003CD50
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006CEB0 (-CreateInstance@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerE.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x18003D3B4 (--0CDUISizerElement@@QEAA@XZ.c)
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CDUISizerElement *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CDUISizerElement *)wil::details::heap_allocator::allocate(0xB80uLL);
  v7 = v6;
  if ( v6 )
  {
    CDUISizerElement::CDUISizerElement(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      *a3 = v7;
      return (unsigned int)DirectUI::Element::SetActive(v7, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
