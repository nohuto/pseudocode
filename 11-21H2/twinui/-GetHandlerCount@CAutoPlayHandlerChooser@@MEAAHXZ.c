/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x180167020
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016D2B0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18016D9B0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180170558 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(CAutoPlayHandlerChooser *this)
{
  unsigned int v1; // edi
  wchar_t **v2; // r14
  unsigned int i; // esi
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  _DWORD *Children; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = off_18047DB00;
  for ( i = 0; i < 6; ++i )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v6 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v11 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v8, &v11);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      CValuePtr::Release((CValuePtr *)&v11);
    }
    ++v2;
  }
  return v1;
}
