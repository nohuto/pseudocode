/*
 * XREFs of ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x180515250
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180514870 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180515310 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddSpacer(
        CPreviewTitleAreaWorkItem *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = DirectUI::DUIXmlParser::CreateElement(a4, a3, 0LL, a2, 0LL, &v7);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetContentString(v7, L" ");
    if ( v5 < 0 || (v5 = DirectUI::Element::Add(a2, v7), v5 < 0) )
      DirectUI::Element::Destroy(v7, 1);
  }
  return (unsigned int)v5;
}
