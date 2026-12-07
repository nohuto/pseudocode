/*
 * XREFs of ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z
 */

__int64 __fastcall CMVPEditControl::_OuterWindowProc(
        HWND *this,
        HWND hWnd,
        const struct tagCREATESTRUCTW *Msg,
        WPARAM wParam,
        struct tagNMTTDISPINFOW *lParam)
{
  UINT v6; // edi
  HWND v9; // rcx

  v6 = (unsigned int)Msg;
  if ( (unsigned int)Msg > 0x4E )
  {
    if ( (_DWORD)Msg == 273 )
    {
      return CMVPEditControl::_OnOuterCommand(this, hWnd, (unsigned __int16)wParam, (LPARAM)lParam, WORD1(wParam));
    }
    else
    {
      if ( (_DWORD)Msg != 1024 )
      {
        if ( (_DWORD)Msg == 1025 )
        {
          CMVPEditControl::_OnOuterDelayedScrollBar((CMVPEditControl *)this, hWnd, (__int64)Msg, (int)lParam);
        }
        else if ( (_DWORD)Msg == 1026 )
        {
          CMVPEditControl::_OnDetectedChanges((CMVPEditControl *)this);
        }
        return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
      }
      return (int)CMVPEditControl::_OnMCComplete((CMVPEditControl *)this);
    }
  }
  else
  {
    switch ( (_DWORD)Msg )
    {
      case 0x4E:
        return CMVPEditControl::_OnOuterNotify((CMVPEditControl *)this, hWnd, (__int64)Msg, lParam);
      case 1:
        return CMVPEditControl::_OnOuterCreate((CMVPEditControl *)this, hWnd, Msg);
      case 2:
        SetWindowLongPtrW(hWnd, 0, 0LL);
        this[43] = 0LL;
        return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
    }
    if ( (_DWORD)Msg != 5 )
    {
      if ( (_DWORD)Msg == 7 )
      {
        SetFocus(this[44]);
      }
      else if ( (_DWORD)Msg == 48 )
      {
        SendMessageW(this[44], 0x30u, wParam, (LPARAM)lParam);
      }
      return DefWindowProcW(hWnd, v6, wParam, (LPARAM)lParam);
    }
    if ( !(_DWORD)wParam )
    {
      v9 = this[44];
      if ( v9 )
      {
        SetWindowPos(v9, 0LL, 0, 0, (__int16)lParam, SWORD1(lParam), 0x14u);
      }
    }
    return 0LL;
  }
}
