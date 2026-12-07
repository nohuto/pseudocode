/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 * Callers:
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(CAutoPlayHandlerChooser *this)
{
  _QWORD *v1; // rdi
  __int64 *v2; // r14
  unsigned int v3; // esi
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  _QWORD *v9; // rdi
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = (__int64 *)off_180480180;
  v3 = 0;
  while ( 1 )
  {
    v5 = *((_QWORD *)this + 29);
    v6 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    if ( Descendent )
    {
      break;
    }
LABEL_6:
    ++v3;
    ++v2;
    if ( v3 >= 6 )
    {
      return (struct AutoPlayTile *)v1;
    }
  }
  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v11);
  if ( !Children || (*Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release((CValuePtr *)&v11);
    goto LABEL_6;
  }
  v9 = Children + 2;
  if ( (*Children & 0x10000000) != 0 )
  {
    v9 = (_QWORD *)*v9;
  }
  v1 = (_QWORD *)*v9;
  CValuePtr::Release((CValuePtr *)&v11);
  return (struct AutoPlayTile *)v1;
}
