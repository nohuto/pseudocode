/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180026670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  HANDLE ProcessHeap; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, 0xC8uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::Element(v8);
    *(_QWORD *)v9 = &CMetadataLabel::`vftable';
    v10 = DirectUI::Element::Initialize(v9, 0, a2, a3);
    if ( v10 < 0 )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      *a4 = v9;
      DirectUI::Element::SetActive(*a4, 0);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
