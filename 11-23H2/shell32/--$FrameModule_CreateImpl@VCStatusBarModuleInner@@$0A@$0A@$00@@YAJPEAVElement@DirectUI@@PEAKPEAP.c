/*
 * XREFs of ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180036F7C
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180037860 (-Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180037064 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CStatusBarModuleInner *v7; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CStatusBarModuleInner *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = v7;
  if ( v7 )
  {
    CStatusBarModuleInner::CStatusBarModuleInner(v7);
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
