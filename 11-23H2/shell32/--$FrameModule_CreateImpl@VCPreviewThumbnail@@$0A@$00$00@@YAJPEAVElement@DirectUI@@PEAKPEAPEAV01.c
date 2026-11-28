/*
 * XREFs of ??$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180028FBC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006D8F0 (-CreateInstance@-$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V-$StandardCreator@VCPreviewThumb.c)
 * Callees:
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x1800290A4 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CPreviewThumbnail,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CPreviewThumbnail *v7; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CPreviewThumbnail *)wil::details::heap_allocator::allocate(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    CPreviewThumbnail::CPreviewThumbnail(v7);
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v9 = v8, v6 < 0)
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
