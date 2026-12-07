/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewThumbnailInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  CPreviewThumbnailInner *v7; // rax
  UUID *v8; // rdi
  __int64 v9; // r9
  struct DirectUI::Element *v10; // rdi
  HINSTANCE v11; // rcx
  __int64 v12; // rdx
  struct DirectUI::Element *v13; // rcx
  struct DirectUI::DUIXmlParser *v15; // [rsp+30h] [rbp-69h] BYREF
  struct DirectUI::Element *v16; // [rsp+38h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-59h] BYREF

  *a3 = 0LL;
  Element = -2147024882;
  v7 = (CPreviewThumbnailInner *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = (UUID *)v7;
  if ( v7 )
  {
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
    v16 = (struct DirectUI::Element *)v8;
    if ( UuidCreateSequential(v8 + 16) )
    {
      goto LABEL_12;
    }
    Element = DirectUI::Element::Initialize((__int64)v16, 2LL, (__int64)a1, (__int64)a2);
    if ( Element < 0 )
    {
      goto LABEL_12;
    }
    Element = DirectUI::Element::SetActive((__int64)v16, 1LL);
    if ( Element < 0 )
    {
      goto LABEL_12;
    }
    v10 = v16;
    v16 = 0LL;
    Element = DUI_CreateParserFromResource((__int64)g_hinst, 7, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v15);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v15,
                  (__int64)L"PreviewThumbnail",
                  (__int64)v10,
                  0LL,
                  0LL,
                  (__int64)&v16);
      DirectUI::DUIXmlParser::Destroy((__int64)v15);
    }
    if ( Element < 0 )
    {
LABEL_12:
      v13 = v16;
    }
    else
    {
      v11 = g_hinst;
      *a3 = v16;
      LoadStringW(v11, 0x9557u, Buffer, 64);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible((__int64)v16, v12);
      DirectUI::Element::SetAccName((__int64)v16, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)v16, 40LL);
      v13 = 0LL;
      v16 = 0LL;
    }
    if ( v13 )
    {
      DirectUI::Element::Destroy((__int64)v13, 0LL);
    }
  }
  return (unsigned int)Element;
}
