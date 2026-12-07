/*
 * XREFs of ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 * Callers:
 *     ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?IsInLogonDesktop@CDesktopManager@@SA_NXZ
 *     ?IsWallpaperViewExisted@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopManager::IsLogonDesktop(__int64 a1)
{
  int DesktopID; // eax
  char v3; // dl
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  DesktopID = GetDesktopID(4LL, (__int64)&v5);
  v3 = 0;
  if ( DesktopID )
  {
    return v5 == a1;
  }
  return v3;
}
