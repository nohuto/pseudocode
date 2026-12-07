/*
 * XREFs of ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 * Callers:
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?_UpdateZOrderActivation@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K_N@Z
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z
 *     ?HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 * Callees:
 *     ?AreAppViewDataEqual@ImmersiveApplicationLayout@@YA_NPEBUAPPLICATION_VIEW_DATA@@0@Z
 *     ?HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(__int64 a1)
{
  unsigned int v1; // r14d
  const struct APPLICATION_VIEW_DATA *v3; // r8
  unsigned __int64 v5; // rsi
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  int v14; // r8d
  __int128 v15; // xmm1
  __int64 v16; // xmm0_8
  _OWORD v17[3]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 176)
    && (CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)a1)
     || !ImmersiveApplicationLayout::AreAppViewDataEqual(
           (ImmersiveApplicationLayout *)(a1 + 32),
           (const struct APPLICATION_VIEW_DATA *)(a1 + 76),
           v3))
    && *(_DWORD *)(a1 + 16) <= *(_DWORD *)(a1 + 24)
    && *(_DWORD *)(a1 + 20) <= *(_DWORD *)(a1 + 28) )
  {
    v1 = 1;
    if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)a1) )
    {
      CSplashScreen::OnSizeChanged(*(CSplashScreen **)(a1 + 248), (const struct tagRECT *)(a1 + 16));
    }
    v5 = 0LL;
    v6 = *(_OWORD *)(a1 + 92);
    v17[0] = *(_OWORD *)(a1 + 76);
    v7 = *(_OWORD *)(a1 + 108);
    v17[1] = v6;
    for ( v17[2] = v7; v5 < *(_QWORD *)(a1 + 176); ++v5 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v5);
      (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)v8 + 64LL))(v8, a1 + 16, v17);
      if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((const RECT *)a1) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v5);
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
          McTemplateU0q_EventWriteTransfer(v11, &WindowLayoutChange_Start, v10);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v12 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v5);
            v13 = ~(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McTemplateU0qq_EventWriteTransfer(
                (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
                &PerfTrack_ModernApp_ResizeVisibleComplete_Start,
                0LL,
                v13);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              {
                McTemplateU0qq_EventWriteTransfer(
                  (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
                  &PerfTrack_ModernApp_ResizeResponsive_Start,
                  0LL,
                  v13);
              }
            }
          }
        }
      }
    }
    v14 = *(_DWORD *)(a1 + 116);
    v15 = *(_OWORD *)(a1 + 92);
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(a1 + 76);
    v16 = *(_QWORD *)(a1 + 108);
    *(_OWORD *)(a1 + 48) = v15;
    *(_QWORD *)(a1 + 64) = v16;
    *(_DWORD *)(a1 + 72) = v14;
    CopyRect((LPRECT)a1, (const RECT *)(a1 + 16));
  }
  return v1;
}
