/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B5140
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800C98A4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x180398748 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x180398954 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180398AD0 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180398C78 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CInputLimiter *dwRefData)
{
  WPARAM v7; // rdi
  UINT v8; // r14d
  unsigned int v11; // edx
  unsigned __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  v12 = wParam;
  v7 = wParam;
  v8 = (unsigned int)uMsg;
  switch ( (_DWORD)uMsg )
  {
    case 8:
      CInputLimiter::HideToolTip(dwRefData);
      break;
    case 0x82:
      RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, uIdSubclass);
      if ( dwRefData )
        CInputLimiter::`scalar deleting destructor'(dwRefData, v11);
      break;
    case 0x102:
      if ( !(unsigned int)CInputLimiter::OnChar(dwRefData, uMsg, &v12, lParam) )
        return 0LL;
      v7 = v12;
      break;
    case 0x113:
      if ( wParam == 472 )
      {
        CInputLimiter::HideToolTip(dwRefData);
        return 0LL;
      }
      break;
    case 0x302:
      return CInputLimiter::OnPaste(dwRefData, hWnd, wParam, lParam);
    default:
      return DefSubclassProc(hWnd, v8, v7, lParam);
  }
  return DefSubclassProc(hWnd, v8, v7, lParam);
}
