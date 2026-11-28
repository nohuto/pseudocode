/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180169AF8
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x180166FD0 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180169D34 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(CAutoPlayHandlerChooser *this)
{
  _QWORD *v1; // rdi
  wchar_t **v2; // r14
  unsigned int v3; // esi
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _QWORD *v9; // rdi
  DirectUI::Value *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = off_18047DB00;
  v3 = 0;
  while ( 1 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v6 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( v3 >= 6 )
      return (struct AutoPlayTile *)v1;
  }
  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v11);
  if ( !Children || (*Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release(&v11);
    goto LABEL_6;
  }
  v9 = Children + 2;
  if ( (*Children & 0x10000000) != 0 )
    v9 = (_QWORD *)*v9;
  v1 = (_QWORD *)*v9;
  CValuePtr::Release(&v11);
  return (struct AutoPlayTile *)v1;
}
