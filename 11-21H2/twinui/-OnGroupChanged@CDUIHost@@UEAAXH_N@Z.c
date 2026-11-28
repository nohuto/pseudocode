/*
 * XREFs of ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x1803EA980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 */

void __fastcall CDUIHost::OnGroupChanged(CDUIHost *this, int a2, bool a3)
{
  __int64 v4; // rcx
  HWND HWND; // rax
  const struct tagPOINT *Location; // rbx
  const struct tagSIZE *Extent; // r13
  HWND Parent; // r12
  LONG WindowLongW; // ebx
  LONG v12; // eax
  LONG v13; // ebx
  LONG v14; // edi
  HMONITOR v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  LONG v18; // edi
  LONG left; // edi
  LONG v20; // ebx
  LONG top; // ebx
  struct DirectUI::Value *v22; // [rsp+40h] [rbp-29h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF

  v4 = *((_QWORD *)this + 53);
  if ( v4
    && (HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(v4 + 80)),
        (GetWindowLongW(HWND, -20) & 0x400000) != 0) )
  {
    if ( a3 && (a2 & 0x10000) != 0 )
    {
      Location = DirectUI::Element::GetLocation(this, &v22);
      Extent = DirectUI::Element::GetExtent(this, &v23);
      SetWindowPos(*((HWND *)this + 25), 0LL, Location->x, Location->y, Extent->cx, Extent->cy, 0x10u);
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
          rc.right = v13 + rc.left + Extent->cx;
          rc.bottom = Extent->cy + v14 + rc.top;
          mi.cbSize = 40;
          memset(&mi.rcMonitor, 0, 36);
          v15 = MonitorFromWindow(Parent, 2u);
          if ( GetMonitorInfoW(v15, &mi) )
          {
            if ( *((_BYTE *)this + 225) )
            {
              v16 = 0LL;
              v18 = (rc.left + mi.rcWork.right - mi.rcWork.left - rc.right) / 2;
              if ( v18 <= 0 )
                v18 = 0;
              left = mi.rcWork.left + v18;
              v20 = (rc.top + mi.rcWork.bottom - mi.rcWork.top - rc.bottom) / 2;
              if ( v20 <= 0 )
                v20 = 0;
              top = mi.rcWork.top + v20;
            }
            else
            {
              left = rc.left;
              top = rc.top;
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
              1u,
              v16,
              v17);
            SetWindowPos(Parent, 0LL, left, top, rc.right - rc.left, rc.bottom - rc.top, 0x214u);
          }
        }
      }
      if ( v22 )
        DirectUI::Value::Release(v22);
      DirectUI::Value::Release(v23);
      a2 &= ~0x10000u;
    }
    DirectUI::Element::OnGroupChanged(this, a2, a3);
  }
  else
  {
    DirectUI::HWNDElement::OnGroupChanged(this, a2, a3);
  }
}
