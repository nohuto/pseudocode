/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callees:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 *     ?HandleSnapWithWin32VtcLayoutOperation@SnapServiceProvider@@AEAAJPEAUIApplicationView@@@Z
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSnapBeHandledByWin32VtcLayoutOperation@SnapServiceProvider@@AEAA_NPEAUIApplicationView@@@Z
 */

__int64 __fastcall SnapServiceProvider::SnapToLocation(
        SnapServiceProvider *a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        _OWORD *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( TabletModeHelpers::IsTabletMode(a1, a2) )
  {
    if ( IsSurfaceHubWithWin32VtcEnabled() && SnapServiceProvider::ShouldSnapBeHandledByWin32VtcLayoutOperation(a1, a2) )
    {
      v9 = SnapServiceProvider::HandleSnapWithWin32VtcLayoutOperation(a1, a2);
      if ( v9 < 0 )
      {
        v10 = 67LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)v9);
        return (unsigned int)v9;
      }
    }
    else
    {
      v9 = SnapServiceProvider::HandleTabletModeSnapping((__int64)a1, (GUID *)a2, a3, (__int64)a5);
      if ( v9 < 0 )
      {
        v10 = 71LL;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v9 = SnapServiceProvider::HandleDesktopModeSnapping((__int64)a1, a2, a3, a4, a5);
    if ( v9 < 0 )
    {
      v10 = 76LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
