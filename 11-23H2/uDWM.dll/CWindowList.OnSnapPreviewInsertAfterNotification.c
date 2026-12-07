/*
 * XREFs of ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 */

__int64 __fastcall CWindowList::OnSnapPreviewInsertAfterNotification(CWindowList *this, HWND a2, HWND a3)
{
  struct CWindowData *WindowDataByHwnd; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(this, a2);
  if ( !WindowDataByHwnd )
  {
    return 0LL;
  }
  if ( a3 == *((HWND *)WindowDataByHwnd + 83) )
  {
    return 0LL;
  }
  *((_QWORD *)WindowDataByHwnd + 83) = a3;
  if ( WindowDataByHwnd != *((struct CWindowData **)this + 88) )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 68) )
  {
    return 0LL;
  }
  v6 = CWindowList::ZOrderAcrylicSheet(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7832LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
