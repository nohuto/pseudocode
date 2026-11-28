/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800AF1C8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800ED950 (-CreateInstance@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerE.c)
 * Callees:
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1800AF278 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CDUISizerElement *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (CDUISizerElement *)DirectUI::HAllocAndZero((DirectUI *)0xB80, (unsigned __int64)a2);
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
      return (unsigned int)DirectUI::Element::SetActive(*a3, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
