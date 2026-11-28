/*
 * XREFs of ?GetDefaultSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetDefaultSpacing(CDefView *this, struct tagPOINT *a2)
{
  int ViewMode; // eax
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 168));
  v5 = *((_QWORD *)this + 157);
  if ( v5 && (unsigned int)(ViewMode - 5) > 2 )
  {
    (*(void (__fastcall **)(__int64, struct tagPOINT *, LONG *))(*(_QWORD *)v5 + 72LL))(v5, a2, &a2->y);
  }
  else
  {
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 85), 0x26u, &v7);
    a2->x = v7;
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 85), 0x27u, &v7);
    a2->y = v7;
  }
  return 0LL;
}
