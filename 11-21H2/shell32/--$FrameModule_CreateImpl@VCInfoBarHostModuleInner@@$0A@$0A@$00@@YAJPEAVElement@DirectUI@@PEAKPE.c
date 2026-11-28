/*
 * XREFs of ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800AE9A0
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AE810 (--$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1-g_szInfoBarHostModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801F8AA0 (-CreateInstance@-$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V-$StandardCreator@VCIn.c)
 * Callees:
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1800AEEC0 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CInfoBarHostModuleInner *v7; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CInfoBarHostModuleInner *)DirectUI::HAllocAndZero((DirectUI *)0x100, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
  {
    CInfoBarHostModuleInner::CInfoBarHostModuleInner(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0), v9 = v8, v6 < 0)
      || (v6 = DirectUI::ShellBorderLayout::Create(&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
