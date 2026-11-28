/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066F504
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066D690 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x180048F04 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005B9A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066D2B0 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18066E520 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18066EA90 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x18066F768 (-_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18066FDE8 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 */

__int64 __fastcall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, int a3)
{
  __int64 MsgFilterCB; // r14
  HWND Capture; // rax
  HWND hwnd; // rcx
  HCURSOR v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  struct CMenuBand *v12; // rsi
  CToolBand *v13; // rcx
  struct CMenuBand *TopPtr; // rax
  struct CMenuBand *v15; // rbx
  HWND v17; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v19; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture != *((HWND *)this + 1) )
  {
    if ( !Capture )
      CMBMsgFilter::RetakeCapture(this);
    return MsgFilterCB;
  }
  hwnd = a2->hwnd;
  Point.x = SLOWORD(a2->lParam);
  Point.y = SWORD1(a2->lParam);
  ClientToScreen(hwnd, &Point);
  if ( a2->message == 512 )
  {
    if ( *((_DWORD *)this + 131) == Point.x && *((_DWORD *)this + 132) == Point.y )
    {
      a2->message = 0;
      return MsgFilterCB;
    }
    if ( (GetWindowLongW(a2->hwnd, -20) & 0x400000) != 0 )
      *(tagPOINT *)((char *)this + 524) = Point;
    else
      GetCursorPos((LPPOINT)((char *)this + 524));
    if ( !*((_QWORD *)this + 70) )
      *((_QWORD *)this + 70) = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
    v9 = (HCURSOR)*((_QWORD *)this + 70);
    if ( GetCursor() != v9 )
      SetCursor(v9);
  }
  v10 = *(_OWORD *)&a2->wParam;
  *(_OWORD *)&v19.hwnd = *(_OWORD *)&a2->hwnd;
  v11 = *(_OWORD *)&a2->time;
  v19.wParam = v10;
  v19.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
  *(_OWORD *)&v19.time = v11;
  v12 = CMBMsgFilter::_HitTest(this, Point, &v17);
  if ( !(unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v19, a3, v12) )
  {
    a2->message = v19.message;
    if ( !v12 )
      return MsgFilterCB;
    goto LABEL_20;
  }
  if ( v12 )
  {
    MsgFilterCB = CMenuBand::GetMsgFilterCB(v12, &v19, a3);
    a2->message = v19.message;
LABEL_20:
    v13 = v12;
LABEL_25:
    CToolBand::Release(v13);
    return MsgFilterCB;
  }
  if ( a2->message == 513 || a2->message == 516 )
  {
    CMBMsgFilter::_DismissMenu(this, a2->hwnd);
    return MsgFilterCB;
  }
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v15 = TopPtr;
  if ( TopPtr )
  {
    IUnknown_QueryServiceExec((char *)TopPtr + 40, &SID_SMenuBandBottom, &CLSID_MenuBand, 5LL, -1, 0LL, 0LL);
    v13 = v15;
    goto LABEL_25;
  }
  return MsgFilterCB;
}
