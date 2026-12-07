/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CToolBand@@UEAAKXZ
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, unsigned int a3)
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
  __int64 v17; // [rsp+20h] [rbp-39h]
  HWND v18; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  struct tagMSG v20; // [rsp+50h] [rbp-9h] BYREF

  MsgFilterCB = 0LL;
  Capture = GetCapture();
  if ( Capture != *((HWND *)this + 1) )
  {
    if ( !Capture )
    {
      CMBMsgFilter::RetakeCapture(this);
    }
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
    {
      *(tagPOINT *)((char *)this + 524) = Point;
    }
    else
    {
      GetCursorPos((LPPOINT)((char *)this + 524));
    }
    if ( !*((_QWORD *)this + 70) )
    {
      *((_QWORD *)this + 70) = LoadCursorW(0LL, (LPCWSTR)((*((_DWORD *)this + 130) & 0x80u) != 0 ? 32649LL : 32512LL));
    }
    v9 = (HCURSOR)*((_QWORD *)this + 70);
    if ( GetCursor() != v9 )
    {
      SetCursor(v9);
    }
  }
  v10 = *(_OWORD *)&a2->wParam;
  *(_OWORD *)&v20.hwnd = *(_OWORD *)&a2->hwnd;
  v11 = *(_OWORD *)&a2->time;
  v20.wParam = v10;
  v20.lParam = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
  *(_OWORD *)&v20.time = v11;
  v12 = CMBMsgFilter::_HitTest(this, Point, &v18);
  if ( !(unsigned int)CMBMsgFilter::_TopFilterMouseMessage(this, &v20, a3, v12) )
  {
    a2->message = v20.message;
    if ( !v12 )
    {
      return MsgFilterCB;
    }
    goto LABEL_20;
  }
  if ( v12 )
  {
    MsgFilterCB = CMenuBand::GetMsgFilterCB(v12, &v20, (const struct _GUID *)a3);
    a2->message = v20.message;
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
    LODWORD(v17) = -1;
    IUnknown_QueryServiceExec(
      (__int64)TopPtr + 40,
      (__int64)&SID_SMenuBandBottom,
      (__int64)&CLSID_MenuBand,
      5LL,
      v17,
      0LL,
      0LL);
    v13 = v15;
    goto LABEL_25;
  }
  return MsgFilterCB;
}
