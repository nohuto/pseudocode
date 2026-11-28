/*
 * XREFs of ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x18052FCD0
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18003B380 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18052FC10 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_536915feeb5dee7ffcd693e44dbb4c19_::operator() @ 0x180124E1C (_lambda_536915feeb5dee7ffcd693e44dbb4c19_--operator().c)
 */

void __fastcall CStatusBarModuleInner::UpdateViewButtonsVisibility(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE *v4[2]; // [rsp+20h] [rbp-28h] BYREF
  bool v5; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = this;
  v5 = 1;
  v4[1] = &v5;
  lambda_536915feeb5dee7ffcd693e44dbb4c19_::operator()(v4);
  v2 = StrToID(L"ViewButtonsGroup");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  DirectUI::Element::SetVisible(Descendent, v5);
}
