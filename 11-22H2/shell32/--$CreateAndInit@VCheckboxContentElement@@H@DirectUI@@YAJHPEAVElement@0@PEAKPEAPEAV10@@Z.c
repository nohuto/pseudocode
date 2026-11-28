/*
 * XREFs of ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18058302C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180583CF0 (-CreateInstance@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VChec.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x180585488 (-_CreateAndAddLabel@CheckboxElement@@AEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CheckboxContentElement@@QEAA@XZ @ 0x18058368C (--0CheckboxContentElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckboxContentElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CheckboxContentElement *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CheckboxContentElement *)wil::details::heap_allocator::allocate(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    CheckboxContentElement::CheckboxContentElement(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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
