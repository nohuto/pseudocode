/*
 * XREFs of ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?_GetIconicResourceNoRef@CImmersiveIconicBitmapRegistry@@AEAAPEAVCImmersiveIconicResource@1@PEAUHWND__@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?PositionProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 *     ?Remove@?$DynArray@PEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@$0A@@@QEAAHAEBQEAVCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@@Z
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?UpdateDesktopAndMonitorTopologyInformation@MagnifierExperienceHelper@@QEAAXXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::SettingsChange(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE *a2)
{
  __int64 v4; // r8
  int *v5; // r9
  int updated; // eax
  unsigned int v7; // r13d
  unsigned int v8; // esi
  _RTL_GENERIC_TABLE *v9; // r14
  _QWORD *v10; // rdi
  __int64 *v11; // r13
  __int64 *v12; // rbx
  CProjectedShadowScene *v13; // rbx
  CGlobalLightSet *v14; // rbx
  __int64 v15; // rcx
  CTopLevelWindow *v17; // rcx
  CTopLevelWindow **v18; // r14
  MagnifierExperienceHelper *v19; // rcx
  int v20; // eax
  CImmersiveIconicBitmapRegistry *IconicResourceNoRef; // r14
  CImmersiveIconicBitmapRegistry *v22; // [rsp+30h] [rbp-20h] BYREF
  _RTL_GENERIC_TABLE *v23; // [rsp+38h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+48h] BYREF
  int v26; // [rsp+A0h] [rbp+50h]
  PVOID RestartKey; // [rsp+A8h] [rbp+58h] BYREF

  RestartKey = 0LL;
  v24 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v25 = *((_DWORD *)a2 + 1);
  updated = CDesktopManager::UpdateSettings(CDesktopManager::s_pDesktopManagerInstance, &v25, v4, v5);
  v7 = updated;
  v26 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1B40u);
  }
  else
  {
    v8 = v25 & 0x20;
    if ( (v25 & 0x20) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 58) + 48LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58));
    }
    v22 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 30);
    if ( v25 )
    {
      v9 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
      v23 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
      v10 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)this + 8), &RestartKey);
      if ( v10 )
      {
        v11 = (__int64 *)v22;
        do
        {
          v12 = (__int64 *)v10[10];
          if ( v12 != v10 + 10 )
          {
            do
            {
              v17 = (CTopLevelWindow *)v12[55];
              if ( v17 )
              {
                CTopLevelWindow::OnSettingsUpdated(v17, v25);
              }
              v18 = (CTopLevelWindow **)v12[61];
              if ( v18 )
              {
                CTopLevelWindow::OnSettingsUpdated(v18[11], v25);
                if ( (v25 & 0x10) != 0 )
                {
                  CWindowIconic::OnColorizationUpdated((CWindowIconic *)v18, 0);
                }
                v20 = CVisual::RenderRecursive(v18[11]);
                if ( v20 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x2A0u);
                }
              }
              if ( CWindowData::IsImmersiveWindow((CWindowData *)v12) )
              {
                if ( *((_DWORD *)v12 + 130) )
                {
                  IconicResourceNoRef = CImmersiveIconicBitmapRegistry::_GetIconicResourceNoRef(
                                          (CImmersiveIconicBitmapRegistry *)v11,
                                          (HWND)v12[5]);
                  v22 = IconicResourceNoRef;
                  DynArray<CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *,0>::Remove(v11 + 2, &v22);
                  if ( IconicResourceNoRef )
                  {
                    CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(IconicResourceNoRef);
                  }
                }
              }
              v12 = (__int64 *)*v12;
            }
            while ( v12 != v10 + 10 );
            v9 = v23;
          }
          v13 = (CProjectedShadowScene *)v10[6];
          if ( v13 && v8 )
          {
            v22 = (CImmersiveIconicBitmapRegistry *)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            CProjectedShadowScene::PositionProjectedShadowReceiverVisual(v13);
            CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&v22);
          }
          v14 = (CGlobalLightSet *)v10[7];
          if ( v14 && v8 )
          {
            v22 = (CImmersiveIconicBitmapRegistry *)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            CGlobalLightSet::PositionCoordinateSpaceVisual(v14);
            CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&v22);
          }
          v15 = v10[2];
          if ( v15 )
          {
            if ( v8 )
            {
              v19 = *(MagnifierExperienceHelper **)(v15 + 160);
              if ( v19 )
              {
                MagnifierExperienceHelper::UpdateDesktopAndMonitorTopologyInformation(v19);
              }
            }
          }
          v10 = RtlEnumerateGenericTableWithoutSplaying(v9, &RestartKey);
        }
        while ( v10 );
        v7 = v26;
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v24);
  return v7;
}
