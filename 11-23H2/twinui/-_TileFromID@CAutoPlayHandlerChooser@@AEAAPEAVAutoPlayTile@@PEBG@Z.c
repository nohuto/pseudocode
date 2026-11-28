/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x18019BA74
 * Callers:
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x180198250 (-DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180199710 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x18019B354 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18019B844 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x180198744 (-GetID@AutoPlayTile@@QEAAJPEAPEAG@Z.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_TileFromID(CAutoPlayHandlerChooser *this, const WCHAR *a2)
{
  __int64 v2; // rdi
  wchar_t **v3; // r12
  unsigned int v4; // ebp
  CAutoPlayHandlerChooser *v5; // r13
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // r15
  PCWSTR psz2; // [rsp+80h] [rbp+18h] BYREF
  DirectUI::Value *v19; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = off_180480180;
  v4 = 0;
  v5 = this;
  do
  {
    if ( v2 )
      break;
    v6 = (DirectUI::Element *)*((_QWORD *)v5 + 29);
    v7 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    if ( Descendent )
    {
      v19 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v19);
      v10 = Children;
      if ( Children )
      {
        v11 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v12 = 0LL;
          do
          {
            if ( v2 )
              break;
            v13 = v10 + 2;
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_QWORD *)*v13;
            v14 = v13[v12];
            if ( v14 && (int)AutoPlayTile::GetID((AutoPlayTile *)v13[v12], (unsigned __int16 **)&psz2) >= 0 )
            {
              if ( !StrCmpIW(a2, psz2) )
                v2 = v14;
              CoTaskMemFree((LPVOID)psz2);
            }
            ++v12;
          }
          while ( v12 < v11 );
          v5 = this;
        }
      }
      CValuePtr::Release(&v19);
    }
    ++v4;
    ++v3;
  }
  while ( v4 < 6 );
  return (struct AutoPlayTile *)v2;
}
