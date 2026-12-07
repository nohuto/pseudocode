/*
 * XREFs of ?SetEnabled@CGlyphButtonElement@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGlyphButtonElement::SetEnabled(CGlyphButtonElement *this, char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 196) = a2;
  (*(void (**)(void))(v2 + 24))();
}
