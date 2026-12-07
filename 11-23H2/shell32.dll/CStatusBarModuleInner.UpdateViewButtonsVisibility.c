/*
 * XREFs of ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _lambda_536915feeb5dee7ffcd693e44dbb4c19_::operator()
 */

void __fastcall CStatusBarModuleInner::UpdateViewButtonsVisibility(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rdx
  _BYTE *v5[2]; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+30h] [rbp-18h] BYREF

  v5[0] = this;
  v6 = 1;
  v5[1] = &v6;
  lambda_536915feeb5dee7ffcd693e44dbb4c19_::operator()(v5);
  v2 = StrToID((__int64)L"ViewButtonsGroup");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  LOBYTE(v4) = v6;
  DirectUI::Element::SetVisible(Descendent, v4);
}
