/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UEAAXPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CEditElement::AdjustWindowRectHF(HWND *this, struct tagRECT *a2)
{
  HWND Parent; // rax
  HWND v5; // rdi
  void (__fastcall *v6)(HWND, HWND, struct tagRECT *, tagRECT *, int); // rbx
  char KeyWithin; // al
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Parent = GetParent(this[27]);
  GetClientRect(Parent, &Rect);
  v5 = this[47];
  v6 = *(void (__fastcall **)(HWND, HWND, struct tagRECT *, tagRECT *, int))(*(_QWORD *)v5 + 80LL);
  KeyWithin = DirectUI::Element::GetKeyWithin((__int64)this);
  v6(v5, this[27], a2, &Rect, KeyWithin != 0 ? 4 : 2);
}
