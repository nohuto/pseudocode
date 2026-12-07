/*
 * XREFs of ?OnDpiOrHighContrastChanged@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CActionCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnMessage@CActionCenterExperienceManager@@UEAAJI_K_J@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ebad887d278497bbdc9410f16fb11a7___
 */

__int64 __fastcall CActionCenterExperienceManager::OnDpiOrHighContrastChanged(CActionCenterExperienceManager *this)
{
  unsigned int v2; // ebx
  HMONITOR v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v5; // edi
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  int v11; // eax
  DWORD SysColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = MonitorFromPoint(0LL, 1u);
  v15 = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)v3, (__int64)&v15);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      678LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( (unsigned int)IsHighContrast() )
    {
      if ( !(unsigned int)IsHighContrast()
        || (SysColor = GetSysColor(5),
            v6 = 2,
            v7 = BYTE2(SysColor) + 5 * BYTE1(SysColor),
            v8 = (unsigned int)v7 + 2 * (unsigned __int8)SysColor,
            (unsigned int)v8 <= 0x400) )
      {
        v6 = 1;
      }
    }
    v9 = v15;
    if ( *((_DWORD *)this + 172) != v15 || *((_DWORD *)this + 173) != v6 )
    {
      v10 = *((_DWORD *)this + 160);
      *((_DWORD *)this + 172) = v15;
      *((_DWORD *)this + 173) = v6;
      v16 = __PAIR64__(v6, v9);
      v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_6ebad887d278497bbdc9410f16fb11a7___(v8, v7, v10, &v16);
      v2 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          712LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    return v2;
  }
}
