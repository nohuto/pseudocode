/*
 * XREFs of ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnKillFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z
 *     ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 *     ?_OnPaint@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 */

LONG_PTR __fastcall CRatingsControl::_EditWindowProc(HWND *this, HWND hWnd, HWND Msg, WPARAM wParam, LPARAM lParam)
{
  UINT v6; // esi

  v6 = (unsigned int)Msg;
  if ( (unsigned int)Msg <= 0x87 )
  {
    if ( (_DWORD)Msg == 135 )
    {
      return 4LL;
    }
    if ( (_DWORD)Msg != 2 )
    {
      if ( (_DWORD)Msg == 7 )
      {
        CRatingsControl::_OnSetFocus((CRatingsControl *)this, hWnd, Msg);
      }
      else if ( (_DWORD)Msg == 8 )
      {
        CRatingsControl::_OnKillFocus((CRatingsControl *)this, hWnd, Msg);
      }
      else
      {
        if ( (_DWORD)Msg == 15 )
        {
          return CRatingsControl::_OnPaint((CRatingsControl *)this, hWnd);
        }
        if ( (_DWORD)Msg != 24 )
        {
          if ( (_DWORD)Msg == 61 )
          {
            if ( (_DWORD)lParam == -4 )
            {
              return LresultFromObject(&IID_IAccessible, wParam, (LPUNKNOWN)this);
            }
          }
          else if ( (_DWORD)Msg == 71 )
          {
            CRatingsControl::_EnsureCheckMouseTrackingTimer((CRatingsControl *)this, hWnd);
          }
          return DefWindowProcW(hWnd, v6, wParam, lParam);
        }
        *((_DWORD *)this + 69) = wParam;
      }
      return 0LL;
    }
    SetWindowLongPtrW(hWnd, 0, 0LL);
    this[20] = 0LL;
    return DefWindowProcW(hWnd, v6, wParam, lParam);
  }
  if ( (_DWORD)Msg != 256 )
  {
    switch ( (_DWORD)Msg )
    {
      case 0x128:
        *((_WORD *)this + 154) = SendMessageW(this[21], 0x129u, 0LL, 0LL);
        InvalidateRect(hWnd, 0LL, 0);
        break;
      case 0x200:
        CRatingsControl::_OnMouseMove((CRatingsControl *)this, hWnd, (__int16)lParam, SWORD1(lParam));
        return 0LL;
      case 0x201:
        SetCapture(this[20]);
        *((_DWORD *)this + 66) = 1;
        return 0LL;
      case 0x202:
        CRatingsControl::_OnLButtonUp((CRatingsControl *)this, hWnd, (__int16)lParam, SWORD1(lParam));
        return 0LL;
      case 0x215:
        *((_DWORD *)this + 66) = 0;
        break;
      case 0x2A3:
        *((_DWORD *)this + 67) = 0;
        CRatingsControl::_SetVisibleStars((CRatingsControl *)this, (const struct RatingValue *)(this + 31));
        CRatingsControl::_SetDesiredState((CRatingsControl *)this, 0, 2);
        break;
    }
    return DefWindowProcW(hWnd, v6, wParam, lParam);
  }
  return CRatingsControl::_OnKeyDown((CRatingsControl *)this, hWnd, 0x100u, wParam, lParam);
}
