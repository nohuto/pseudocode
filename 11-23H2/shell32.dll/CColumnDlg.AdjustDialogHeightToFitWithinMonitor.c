/*
 * XREFs of ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 * Callers:
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z
 * Callees:
 *     ??1DeferWindowPosHelper@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CColumnDlg::AdjustDialogHeightToFitWithinMonitor(HWND *this)
{
  HMONITOR v2; // rax
  int v3; // edi
  const char *v4; // r9
  HWND i; // rcx
  HWND v6; // r8
  HWND Window; // rax
  HWND v8; // rbx
  HDWP v9; // [rsp+40h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-21h] BYREF
  tagRECT v11; // [rsp+58h] [rbp-11h] BYREF
  tagRECT v12; // [rsp+68h] [rbp-1h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  GetWindowRect(this[1], &Rect);
  GetWindowRect(this[2], &v11);
  MapWindowPoints(0LL, this[1], (LPPOINT)&v11, 2u);
  v2 = MonitorFromWindow(this[1], 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v2, &mi) && Rect.bottom - Rect.top > mi.rcWork.bottom - mi.rcWork.top )
  {
    v3 = Rect.bottom + mi.rcWork.top - mi.rcWork.bottom - Rect.top;
    SetWindowPos(this[2], 0LL, v11.left, v11.top, v11.right - v11.left, v11.bottom - v11.top - v3, 0x14u);
    v9 = BeginDeferWindowPos(10);
    if ( v9 )
    {
      for ( i = this[2]; ; i = v8 )
      {
        Window = GetWindow(i, 2u);
        v8 = Window;
        if ( !Window )
        {
          break;
        }
        GetWindowRect(Window, &v12);
        MapWindowPoints(0LL, this[1], (LPPOINT)&v12, 2u);
        if ( v11.bottom < v12.top )
        {
          DeferWindowPosHelper::DeferWndPos(&v9, v8, v6, v12.left, v12.top - v3);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x1C, (__int64)"shell\\shell32\\coldlg.cpp", v4);
    }
    SetWindowPos(this[1], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - v3 - Rect.top, 0x16u);
    DeferWindowPosHelper::~DeferWindowPosHelper(&v9);
  }
}
