/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *a2)
{
  _QWORD *v2; // rsi
  int v4; // ebx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF

  v2 = this + 27;
  IUnknown_Set(this + 27, a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(*(_QWORD *)*v2 + 24LL))(*v2, (char *)this + 200, v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v2 + 32LL))(*v2, &pv);
    if ( v4 >= 0 )
    {
      v5 = StrToID((__int64)L"Message");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
      DirectUI::Element::SetContentString(Descendent, (__int64)pv);
      v7 = StrToID((__int64)L"InfoBarRoot");
      v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
      DirectUI::Element::SetAccName(v8, (__int64)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
