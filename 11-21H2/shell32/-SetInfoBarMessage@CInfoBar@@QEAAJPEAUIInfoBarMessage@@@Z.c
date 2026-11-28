/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18048F8CC
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18048F400 (-Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *a2)
{
  _QWORD *v2; // rsi
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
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
      v5 = StrToID(L"Message");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      v7 = StrToID(L"InfoBarRoot");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v7);
      DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
