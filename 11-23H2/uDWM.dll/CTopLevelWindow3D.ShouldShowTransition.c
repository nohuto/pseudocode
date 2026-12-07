/*
 * XREFs of ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 * Callers:
 *     ?AnimationDuration@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAMXZ
 *     ?AnimationsEnabled@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@implementation@Transitions@Udwm@winrt@@QEAAX_K@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 * Callees:
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CTopLevelWindow3D::ShouldShowTransition(CTopLevelWindow3D *this)
{
  __int64 v1; // rax
  char v3; // cl
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  char v6; // bl
  CLivePreview *v8; // rcx
  __int64 v9; // rax

  v1 = *((_QWORD *)this + 42);
  if ( !v1 )
  {
    return 0;
  }
  v3 = *(_BYTE *)(v1 + 672);
  if ( (v3 & 0x10) != 0 )
  {
    return 0;
  }
  if ( (v3 & 0x20) != 0 )
  {
    return 0;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 9) + 72LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9)) )
  {
    return 0;
  }
  v4 = *((_QWORD *)this + 42);
  v5 = (_BYTE *)(v4 + 676);
  if ( (*(_DWORD *)(v4 + 116) & 0xC00000) != 0xC00000 && (*v5 & 0x40) == 0 )
  {
    return 0;
  }
  if ( *(char *)(v4 + 120) < 0 )
  {
    return 0;
  }
  v6 = 1;
  if ( (*(_BYTE *)(v4 + 672) & 1) == 0 )
  {
    return 0;
  }
  if ( (*v5 & 1) != 0 )
  {
    return 0;
  }
  if ( !*(_BYTE *)(v4 + 408) )
  {
    return 0;
  }
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
  {
    return 0;
  }
  if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10) >= *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                       + 171) )
  {
    v9 = *((_QWORD *)this + 46);
    if ( !v9 || *(_BYTE *)(v9 + 72) )
    {
      return 0;
    }
  }
  v8 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
  if ( *((_BYTE *)v8 + 288) )
  {
    if ( v4 && CLivePreview::_IsInLivePreview(v8, (const struct CWindowData *)v4) )
    {
      return 0;
    }
  }
  if ( !CDesktopManager::IsFeatureEnabled(1) )
  {
    return 0;
  }
  return v6;
}
