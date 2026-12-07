/*
 * XREFs of ?GetTabletModeViewManager@TabletModeViewManagerProxy@@AEAAJPEAPEAUITabletModeViewManager@@@Z
 * Callers:
 *     ?BeginDragVisualHandoff@TabletModeViewManagerProxy@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPOINT@@PEAUITabletModeInputSource@@@Z
 *     ?CreateWindowArrangementViewForDrag@TabletModeViewManagerProxy@@UEAAJPEAUIApplicationView@@PEAPEAUIUnknown@@@Z
 *     ?EndDragVisualHandoff@TabletModeViewManagerProxy@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TabletModeViewManagerProxy::GetTabletModeViewManager(
        TabletModeViewManagerProxy *this,
        struct ITabletModeViewManager **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *, struct ITabletModeViewManager **))(**((_QWORD **)this + 3) + 72LL))(
         *((_QWORD *)this + 3),
         0LL,
         &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
         &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
         a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
