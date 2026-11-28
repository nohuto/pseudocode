/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180170674
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180170F10 (-s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800ECD98 (DefSubclassProc.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18041A9A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18041D9CC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x18041DAC4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18041E398 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x18041E604 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18041E728 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x18041EEDC (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18041F1A4 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18041F960 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::_EditWndProc(CAutoComplete *this, UINT a2, CAutoComplete *a3, struct _DPA *a4)
{
  WPARAM v5; // rsi
  CAutoComplete *v7; // rdi
  HWND v8; // rcx
  int v9; // r14d
  HWND v11; // rcx
  HWND v12; // rbx
  UINT v13; // edx
  HWND v14; // rcx
  HWND v15; // rcx
  LRESULT v16; // rbx
  LRESULT v17; // rsi
  __int64 v18; // rcx
  HWND v19; // rcx
  HWND v20; // rcx

  v5 = (WPARAM)a3;
  v7 = this;
  if ( a2 <= 0x100 )
  {
    if ( a2 != 256 )
    {
      if ( a2 == 2 )
      {
        v12 = (HWND)*((_QWORD *)this + 141);
        CAutoComplete::Cleanup(this);
        v13 = 2;
        v14 = v12;
        return DefSubclassProc(v14, v13, v5, (LPARAM)a4);
      }
      if ( a2 == 3 )
      {
        v11 = (HWND)*((_QWORD *)this + 160);
        if ( v11 && IsWindowVisible(v11) )
          CAutoComplete::_PositionDropDown(v7);
        goto LABEL_75;
      }
      if ( a2 != 7 )
      {
        switch ( a2 )
        {
          case 8u:
            if ( *((CAutoComplete **)this + 141) == a3
              || !*((_QWORD *)this + 160)
              || GetFocus() == *((HWND *)this + 160) )
            {
              goto LABEL_75;
            }
            this = v7;
            break;
          case 0xCu:
            if ( (*((_BYTE *)this + 1324) & 2) != 0 )
              goto LABEL_75;
            break;
          case 0x30u:
            *((_QWORD *)this + 143) = a3;
            if ( *((_QWORD *)this + 160) )
            {
              CAutoComplete::_StopSearch(this);
              CAutoComplete::_HideDropDown(v7);
              DestroyWindow(*((HWND *)v7 + 160));
              *((_QWORD *)v7 + 160) = 0LL;
              CAutoComplete::_SeeWhatsEnabled(v7);
            }
            goto LABEL_75;
          case 0x87u:
            v8 = (HWND)*((_QWORD *)this + 160);
            if ( !v8 || (v9 = 1, !IsWindowVisible(v8)) )
              v9 = 0;
            if ( v5 == 9 )
            {
              if ( (*((_BYTE *)v7 + 1256) & 0x10) != 0 && GetKeyState(17) >= 0 && v9 )
                return 2LL;
            }
            else if ( v5 == 27 && v9 )
            {
              return 4LL;
            }
            goto LABEL_75;
          default:
            goto LABEL_53;
        }
LABEL_24:
        CAutoComplete::_HideDropDown(this);
      }
LABEL_75:
      v14 = (HWND)*((_QWORD *)v7 + 141);
      v13 = a2;
      return DefSubclassProc(v14, v13, v5, (LPARAM)a4);
    }
    if ( a3 == (CAutoComplete *)9 )
    {
      v15 = (HWND)*((_QWORD *)this + 160);
      if ( !v15 || !IsWindowVisible(v15) || GetKeyState(17) < 0 )
        return 0LL;
      v5 = 38LL;
      if ( GetKeyState(16) >= 0 )
        v5 = 40LL;
    }
    if ( !(unsigned int)CAutoComplete::_OnKeyDown(v7, v5) )
      return 0LL;
    if ( v5 != 46 )
      goto LABEL_75;
    v16 = DefSubclassProc(*((HWND *)v7 + 141), 0x100u, 0x2EuLL, (LPARAM)a4);
    CAutoComplete::_StartCompletion(v7, 0, 0);
    return v16;
  }
  switch ( a2 )
  {
    case 0x102u:
      return CAutoComplete::_OnChar(this, (WPARAM)a3, (LPARAM)a4);
    case 0x113u:
      if ( a3 == this )
      {
        v20 = (HWND)*((_QWORD *)this + 160);
        if ( v20 && !IsWindowVisible(v20) )
          CAutoComplete::_ShowDropDown(v7);
        KillTimer(*((HWND *)v7 + 141), (UINT_PTR)v7);
      }
      goto LABEL_75;
    case 0x203u:
      if ( (*((_BYTE *)this + 1252) & 1) == 0 )
        goto LABEL_75;
      SendMessageW(*((HWND *)this + 141), 0xD0u, 0LL, *((_QWORD *)this + 158));
      v16 = DefSubclassProc(*((HWND *)v7 + 141), 0x203u, v5, (LPARAM)a4);
      SendMessageW(*((HWND *)v7 + 141), 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      return v16;
    case 0x20Au:
      v19 = (HWND)*((_QWORD *)this + 160);
      if ( v19 && IsWindowVisible(v19) )
      {
        SendMessageW(*((HWND *)v7 + 161), 0x20Au, v5, (LPARAM)a4);
        return 0LL;
      }
      goto LABEL_75;
    case 0x282u:
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 == 4 )
          *((_DWORD *)this + 313) &= ~0x40u;
        goto LABEL_75;
      }
      *((_DWORD *)this + 313) |= 0x40u;
      goto LABEL_24;
  }
  if ( a2 != 768 && (a2 <= 0x301 || a2 > 0x303) )
  {
LABEL_53:
    if ( a2 == *((_DWORD *)this + 336) )
    {
      CAutoComplete::_OnSearchComplete(this, a3, a4);
      return 0LL;
    }
    goto LABEL_75;
  }
  v17 = DefSubclassProc(*((HWND *)this + 141), a2, (WPARAM)a3, (LPARAM)a4);
  if ( a2 == 770 )
    CAutoComplete::_PasteItemsIfNoText(v7);
  v18 = *((_QWORD *)v7 + 9);
  if ( v18 && !*(_DWORD *)(v18 + 24) )
    CAutoComplete::_StartCompletion(v7, 1, 0);
  return v17;
}
