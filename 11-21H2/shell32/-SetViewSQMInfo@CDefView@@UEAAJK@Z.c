/*
 * XREFs of ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800BB930
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800BB870 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18022E650 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18005C280 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800ECA24 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::SetViewSQMInfo(CDefView *this, int a2)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  struct IViewSettings *v4; // rcx

  *((_DWORD *)this + 210) = a2;
  LogicalViewMode = IViewSettings_GetLogicalViewMode(*((struct IViewSettings **)this + 126));
  v4 = (struct IViewSettings *)*((_QWORD *)this + 126);
  *((_DWORD *)this + 211) = LogicalViewMode;
  *((_DWORD *)this + 215) = IViewSettings_GetLogicalImageSize(v4);
  return 0LL;
}
