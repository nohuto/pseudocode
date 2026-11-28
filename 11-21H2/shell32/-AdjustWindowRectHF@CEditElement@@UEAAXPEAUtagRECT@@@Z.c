/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z @ 0x1804910C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CEditElement::AdjustWindowRectHF(HWND *this, struct tagRECT *a2)
{
  HWND Parent; // rax
  HWND v5; // rdi
  void (__fastcall *v6)(HWND, HWND, struct tagRECT *, tagRECT *, int); // rbx
  bool KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Parent = GetParent(this[27]);
  GetClientRect(Parent, &Rect);
  v5 = this[47];
  v6 = *(void (__fastcall **)(HWND, HWND, struct tagRECT *, tagRECT *, int))(*(_QWORD *)v5 + 80LL);
  KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)this);
  v6(v5, this[27], a2, &Rect, KeyWithin ? 4 : 2);
}
