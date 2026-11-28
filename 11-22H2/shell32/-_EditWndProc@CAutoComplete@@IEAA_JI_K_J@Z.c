/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1801C9060 (-s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1801C8498 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C858E (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1804A02A4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A3310 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x1804A3570 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A3694 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1804A3E68 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A414C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1804A4964 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::_EditWndProc(CAutoComplete *this, UINT uMsg, CAutoComplete *a3, struct _DPA *lParam)
{
  WPARAM v5; // rsi
  CAutoComplete *v7; // rdi
  HWND v8; // rcx
  SHORT KeyState; // ax
  LRESULT v11; // rbx
  HWND v12; // rcx
  int v13; // r14d
  HWND v14; // rcx
  HWND v15; // rbx
  HWND v16; // rcx
  LRESULT v17; // rsi
  __int64 v18; // rcx
  HWND v19; // rcx
  HWND v20; // rcx

  v5 = (WPARAM)a3;
  v7 = this;
  if ( uMsg <= 0x102 )
  {
    switch ( uMsg )
    {
      case 0x102u:
        return CAutoComplete::_OnChar(this, (WPARAM)a3, (LPARAM)lParam);
      case 2u:
        v15 = (HWND)*((_QWORD *)this + 141);
        CAutoComplete::Cleanup(this);
        v16 = v15;
        return DefSubclassProc(v16, uMsg, v5, (LPARAM)lParam);
      case 3u:
        v14 = (HWND)*((_QWORD *)this + 160);
        if ( v14 && IsWindowVisible(v14) )
          CAutoComplete::_PositionDropDown(v7);
        goto LABEL_77;
      case 7u:
LABEL_77:
        v16 = (HWND)*((_QWORD *)v7 + 141);
        return DefSubclassProc(v16, uMsg, v5, (LPARAM)lParam);
      case 8u:
        if ( *((CAutoComplete **)this + 141) == a3 || !*((_QWORD *)this + 160) || GetFocus() == *((HWND *)this + 160) )
          goto LABEL_77;
        this = v7;
        break;
      case 0xCu:
        if ( (*((_BYTE *)this + 1324) & 2) != 0 )
          goto LABEL_77;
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
        goto LABEL_77;
      case 0x87u:
        v12 = (HWND)*((_QWORD *)this + 160);
        if ( !v12 || (v13 = 1, !IsWindowVisible(v12)) )
          v13 = 0;
        if ( v5 == 9 )
        {
          if ( (*((_BYTE *)v7 + 1256) & 0x10) != 0 && GetKeyState(17) >= 0 && v13 )
            return 2LL;
        }
        else if ( v5 == 27 && v13 )
        {
          return 4LL;
        }
        goto LABEL_77;
      case 0x100u:
        if ( a3 == (CAutoComplete *)9 )
        {
          v8 = (HWND)*((_QWORD *)this + 160);
          if ( !v8 || !IsWindowVisible(v8) || GetKeyState(v5 + 8) < 0 )
            return 0LL;
          KeyState = GetKeyState(v5 + 7);
          v5 = 38LL;
          if ( KeyState >= 0 )
            v5 = 40LL;
        }
        if ( !(unsigned int)CAutoComplete::_OnKeyDown(v7, v5) )
          return 0LL;
        if ( v5 == 46 )
        {
          v11 = DefSubclassProc(*((HWND *)v7 + 141), uMsg, 0x2EuLL, (LPARAM)lParam);
          CAutoComplete::_StartCompletion(v7, 0, 0);
          return v11;
        }
        goto LABEL_77;
      default:
        goto LABEL_54;
    }
LABEL_36:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_77;
  }
  switch ( uMsg )
  {
    case 0x113u:
      if ( a3 == this )
      {
        v20 = (HWND)*((_QWORD *)this + 160);
        if ( v20 && !IsWindowVisible(v20) )
          CAutoComplete::_ShowDropDown(v7);
        KillTimer(*((HWND *)v7 + 141), (UINT_PTR)v7);
      }
      goto LABEL_77;
    case 0x203u:
      if ( (*((_BYTE *)this + 1252) & 1) != 0 )
      {
        SendMessageW(*((HWND *)this + 141), 0xD0u, 0LL, *((_QWORD *)this + 158));
        v11 = DefSubclassProc(*((HWND *)v7 + 141), uMsg, v5, (LPARAM)lParam);
        SendMessageW(*((HWND *)v7 + 141), 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
        return v11;
      }
      goto LABEL_77;
    case 0x20Au:
      v19 = (HWND)*((_QWORD *)this + 160);
      if ( v19 && IsWindowVisible(v19) )
      {
        SendMessageW(*((HWND *)v7 + 161), uMsg, v5, (LPARAM)lParam);
        return 0LL;
      }
      goto LABEL_77;
    case 0x282u:
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 == 4 )
          *((_DWORD *)this + 313) &= ~0x40u;
        goto LABEL_77;
      }
      *((_DWORD *)this + 313) |= 0x40u;
      goto LABEL_36;
  }
  if ( uMsg != 768 && uMsg != 770 && uMsg != 771 )
  {
    if ( uMsg == 1124 )
      return *((_QWORD *)this + 161);
LABEL_54:
    if ( uMsg == *((_DWORD *)this + 348) )
    {
      CAutoComplete::_OnSearchComplete(this, a3, lParam);
      return 0LL;
    }
    goto LABEL_77;
  }
  v17 = DefSubclassProc(*((HWND *)this + 141), uMsg, (WPARAM)a3, (LPARAM)lParam);
  if ( uMsg == 770 )
    CAutoComplete::_PasteItemsIfNoText(v7);
  v18 = *((_QWORD *)v7 + 9);
  if ( v18 && !*(_DWORD *)(v18 + 24) )
    CAutoComplete::_StartCompletion(v7, 1, 0);
  return v17;
}
