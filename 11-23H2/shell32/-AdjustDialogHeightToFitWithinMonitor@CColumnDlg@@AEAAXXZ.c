/*
 * XREFs of ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x1801282F8
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18055825C (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x180558DF8 (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1DeferWindowPosHelper@@QEAA@XZ @ 0x1801282D4 (--1DeferWindowPosHelper@@QEAA@XZ.c)
 *     ?DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z @ 0x180128514 (-DeferWndPos@DeferWindowPosHelper@@QEAAXPEAUHWND__@@0HHHHI@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
  int cy; // [rsp+28h] [rbp-41h]
  UINT uFlags; // [rsp+30h] [rbp-39h]
  unsigned int v11; // [rsp+38h] [rbp-31h]
  HDWP v12; // [rsp+40h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-21h] BYREF
  tagRECT v14; // [rsp+58h] [rbp-11h] BYREF
  tagRECT v15; // [rsp+68h] [rbp-1h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  GetWindowRect(this[1], &Rect);
  GetWindowRect(this[2], &v14);
  MapWindowPoints(0LL, this[1], (LPPOINT)&v14, 2u);
  v2 = MonitorFromWindow(this[1], 2u);
  mi.cbSize = 40;
  if ( GetMonitorInfoW(v2, &mi) && Rect.bottom - Rect.top > mi.rcWork.bottom - mi.rcWork.top )
  {
    v3 = Rect.bottom + mi.rcWork.top - mi.rcWork.bottom - Rect.top;
    SetWindowPos(this[2], 0LL, v14.left, v14.top, v14.right - v14.left, v14.bottom - v14.top - v3, 0x14u);
    v12 = BeginDeferWindowPos(10);
    if ( v12 )
    {
      for ( i = this[2]; ; i = v8 )
      {
        Window = GetWindow(i, 2u);
        v8 = Window;
        if ( !Window )
          break;
        GetWindowRect(Window, &v15);
        MapWindowPoints(0LL, this[1], (LPPOINT)&v15, 2u);
        if ( v14.bottom < v15.top )
          DeferWindowPosHelper::DeferWndPos(
            (DeferWindowPosHelper *)&v12,
            v8,
            v6,
            v15.left,
            v15.top - v3,
            cy,
            uFlags,
            v11);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x1C, (unsigned int)"shell\\shell32\\coldlg.cpp", v4);
    }
    SetWindowPos(this[1], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - v3 - Rect.top, 0x16u);
    DeferWindowPosHelper::~DeferWindowPosHelper(&v12);
  }
}
