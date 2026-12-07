/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, unsigned int a2, __int64 a3)
{
  __int64 v4; // rcx
  char v5; // r15
  HWND HWND; // rax
  int *Location; // rbx
  int *Extent; // r13
  HWND Parent; // r12
  LONG WindowLongW; // ebx
  LONG v12; // eax
  LONG v13; // ebx
  LONG v14; // edi
  LONG v15; // eax
  HMONITOR v16; // rax
  LONG v17; // ebx
  LONG left; // ebx
  LONG v19; // eax
  LONG top; // eax
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v4 = *((_QWORD *)this + 53);
  v5 = a3;
  if ( v4
    && (HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND(*(_QWORD *)(v4 + 72)), (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( v5 && (a2 & 0x10000) != 0 )
    {
      Location = (int *)DirectUI::Element::GetLocation((__int64)this, (__int64)&v21);
      Extent = (int *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v22);
      SetWindowPos(*((HWND *)this + 25), 0LL, *Location, Location[1], *Extent, Extent[1], 0x10u);
      if ( *((_BYTE *)this + 224) )
      {
        Parent = GetParent(*((HWND *)this + 25));
        if ( Parent )
        {
          SetRectEmpty(&rc);
          WindowLongW = GetWindowLongW(Parent, -20);
          v12 = GetWindowLongW(Parent, -16);
          AdjustWindowRectEx(&rc, v12, 0, WindowLongW);
          v13 = rc.right - rc.left;
          v14 = rc.bottom - rc.top;
          GetWindowRect(Parent, &rc);
          v15 = v13 + rc.left + *Extent;
          mi.cbSize = 40;
          rc.right = v15;
          rc.bottom = v14 + rc.top + Extent[1];
          memset(&mi.rcMonitor, 0, 36);
          v16 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v16, &mi) )
          {
            if ( *((_BYTE *)this + 225) )
            {
              v17 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              if ( v17 <= 0 )
              {
                v17 = 0;
              }
              left = mi.rcWork.left + v17;
              v19 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              if ( v19 <= 0 )
              {
                v19 = 0;
              }
              top = mi.rcWork.top + v19;
            }
            else
            {
              left = rc.left;
              top = rc.top;
            }
            SetWindowPos(Parent, 0LL, left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( v21 )
      {
        DirectUI::Value::Release(v21);
      }
      DirectUI::Value::Release(v22);
      a2 &= ~0x10000u;
    }
    LOBYTE(a3) = v5;
    DirectUI::Element::OnGroupChanged((__int64)this, a2, a3);
  }
  else
  {
    LOBYTE(a3) = v5;
    DirectUI::HWNDElement::OnGroupChanged((__int64)this, a2, a3);
  }
}
