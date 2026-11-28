/*
 * XREFs of ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x18040472C
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x180400508 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_SetDescription(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  __int64 (__fastcall *v4)(struct IConfirmationInterrupt *, LPVOID *); // rbx
  int v5; // ebx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IConfirmationInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v5 = v4(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v5 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
