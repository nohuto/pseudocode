/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E9684
 * Callers:
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB40C (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this)
{
  DirectUI::Element *v2; // rcx
  RECT *v3; // rdi
  const struct tagSIZE *Extent; // rsi
  HMONITOR v5; // rax
  int v6; // eax
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // r8d
  HWND v11; // rcx
  int v12; // r9d
  struct DirectUI::Value *v13; // [rsp+40h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-40h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v13 = 0LL;
    v3 = (RECT *)((char *)this + 380);
    Extent = DirectUI::Element::GetExtent(v2, &v13);
    if ( !*((_DWORD *)this + 95) && !*((_DWORD *)this + 97) && !*((_DWORD *)this + 96) && !*((_DWORD *)this + 98) )
    {
      v5 = MonitorFromRect(v3, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v5, &mi);
      *v3 = mi.rcMonitor;
    }
    ScaleRelativePixelsForDevice(0LL);
    *((_DWORD *)this + 93) = v6;
    ScaleRelativePixelsForDevice(0LL);
    v8 = *((_DWORD *)this + 101) == 0;
    v9 = *((_DWORD *)this + 93);
    *((_DWORD *)this + 94) = v7;
    if ( v8 )
      v10 = v9 + v3->left;
    else
      v10 = *((_DWORD *)this + 97) - Extent->cx - v9;
    v11 = (HWND)*((_QWORD *)this + 12);
    v12 = v7 + *((_DWORD *)this + 96);
    *((_DWORD *)this + 94) = v12;
    *((_DWORD *)this + 93) = v10;
    SetWindowPos(v11, 0LL, v10, v12, 0, 0, 0x15u);
    CValuePtr::Release(&v13);
  }
}
