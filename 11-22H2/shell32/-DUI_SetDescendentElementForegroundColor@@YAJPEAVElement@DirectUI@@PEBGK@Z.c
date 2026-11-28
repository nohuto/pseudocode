/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1801DB22C
 * Callers:
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator() @ 0x180165F5C (_lambda_f277d3c648c9209581dee58520eaaf11_--operator().c)
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x180538BE0 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1806AF858 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementForegroundColor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( !Descendent )
  {
    v7 = -2147023728;
    v8 = 835LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\lib\\duiutil.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = DirectUI::Element::SetForegroundColor(Descendent, a3);
  if ( v7 < 0 )
  {
    v8 = 836LL;
    goto LABEL_3;
  }
  return 0LL;
}
