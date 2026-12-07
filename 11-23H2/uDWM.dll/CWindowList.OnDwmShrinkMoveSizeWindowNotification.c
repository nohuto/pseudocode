/*
 * XREFs of ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartGrowAnimationForThumbnail@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartShrinkAnimationForThumbnail@CTopLevelWindow3D@@QEAAJMUtagPOINT@@@Z
 */

__int64 __fastcall CWindowList::OnDwmShrinkMoveSizeWindowNotification(
        CWindowList *this,
        HWND a2,
        int a3,
        struct tagPOINT a4)
{
  struct CWindowData *WindowDataByHwnd; // rax
  struct CWindowData *v7; // rdi
  int started; // ebx
  __int64 v9; // rdx
  int v11; // edx
  char v12; // cl
  char v13; // si
  char v14; // al
  CTopLevelWindow *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(this, a2);
  v7 = WindowDataByHwnd;
  if ( !WindowDataByHwnd )
  {
    started = -2147024809;
    v9 = 7842LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  v11 = *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12);
  v12 = *((_BYTE *)WindowDataByHwnd + 678);
  if ( v11 < 0 )
  {
    v11 = 0;
  }
  v13 = v12 & 1;
  if ( a3 )
  {
    v14 = *((_BYTE *)WindowDataByHwnd + 678);
    if ( v11 > (unsigned int)a3 && !v13 && *((_QWORD *)v7 + 56) )
    {
      started = CTopLevelWindow3D::StartShrinkAnimationForThumbnail(
                  *((CTopLevelWindow3D **)v7 + 56),
                  (float)a3 / (float)v11,
                  a4);
      if ( started < 0 )
      {
        v9 = 7859LL;
        goto LABEL_3;
      }
      *((_BYTE *)v7 + 678) |= 1u;
      v14 = *((_BYTE *)v7 + 678);
    }
  }
  else
  {
    if ( v13 )
    {
      *((_BYTE *)WindowDataByHwnd + 678) = v12 & 0xFE;
      started = CTopLevelWindow3D::StartGrowAnimationForThumbnail(*((CTopLevelWindow3D **)WindowDataByHwnd + 56));
      if ( started < 0 )
      {
        v9 = 7853LL;
        goto LABEL_3;
      }
      v12 = *((_BYTE *)v7 + 678);
    }
    v14 = v12;
  }
  if ( v13 != (v14 & 1) )
  {
    v15 = (CTopLevelWindow *)*((_QWORD *)v7 + 55);
    if ( v15 )
    {
      CTopLevelWindow::OnIsInWindowMove(v15, (*((_BYTE *)v7 + 677) & 0x10) != 0, (const struct tagRECT *)v7 + 3);
    }
  }
  return 0LL;
}
