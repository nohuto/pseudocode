/*
 * XREFs of ?SetOtherOptionsHeaderVisible@CImmersiveOpenWithUI@@AEAAX_N@Z
 * Callers:
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveOpenWithUI::SetOtherOptionsHeaderVisible(CImmersiveOpenWithUI *this, __int64 a2)
{
  char v2; // di
  unsigned int v4; // ebx
  __int64 v5; // rdx

  v2 = a2;
  v4 = 4 * (unsigned __int8)a2 - 3;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 16), a2);
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 16), v4);
  LOBYTE(v5) = v2;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 23), v5);
  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 23), v4);
}
