/*
 * XREFs of ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_SetDescription(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  __int64 (__fastcall *v4)(struct IConfirmationInterrupt *, LPVOID *); // rbx
  int v5; // ebx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IConfirmationInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL);
  CoTaskMemFree(0LL);
  v5 = v4(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = StrToID((__int64)L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
    v5 = DirectUI::Element::SetContentString(Descendent, (__int64)pv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
