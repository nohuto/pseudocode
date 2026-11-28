/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800537A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x180053844 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800E0CA0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(struct IViewSettings **this, enum FOLDERVIEWMODE *a2, int *a3)
{
  unsigned int v5; // eax
  struct IViewSettings *v6; // rcx
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF

  *a2 = IViewSettings_GetViewMode(this[168]);
  v5 = 0;
  v6 = this[168];
  v8 = 0;
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
    v5 = v8;
  }
  *a3 = GetDPIAdjustedLogicalSize(this[85], v5, 1LL);
  if ( ((_DWORD)this[107] & 0x10000000) != 0 )
    *a3 = IViewSettings_GetLogicalImageSize(this[168]);
  return 0LL;
}
