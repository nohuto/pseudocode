/*
 * XREFs of ??$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18042FB48
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801F8BF0 (-CreateInstance@-$ClassInfo@VViewControl@@VCElementWithSite@@V-$StandardCreator@VViewControl@@@D.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x18042FC00 (--0ViewControl@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<ViewControl,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  ViewControl *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (ViewControl *)DirectUI::HAllocAndZero((DirectUI *)0x120);
  v8 = v7;
  if ( v7 )
  {
    ViewControl::ViewControl(v7);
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
