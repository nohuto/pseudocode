/*
 * XREFs of ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_GetSnapshotIndex@CTransitionVisualController@@IEAAHPEAUHWND__@@@Z
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetStoredSnapshotNoRefByIndex@CTransitionVisualController@@QEAAJHPEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldDelayTransition@CTopLevelWindow3D@@AEAA_N_N@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     McTemplateU0pq_EtwEventWriteTransfer
 */

__int64 __fastcall CTopLevelWindow3D::ShowWindow(CTopLevelWindow3D *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v3; // ebx
  const struct CWindowData **v4; // rsi
  char v5; // bp
  __int64 v7; // rdx
  __int64 v8; // r8
  const struct CWindowData *v9; // r11
  CLivePreview *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v16; // eax
  int SnapshotIndex; // eax
  CTransitionVisualController *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CTransitionWindowSnapshot *v24; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (const struct CWindowData **)((char *)this + 336);
  v5 = a3;
  if ( !a2 || (*((_BYTE *)*v4 + 676) & 1) != 0 )
  {
    v12 = (__int64)*v4;
    if ( (*((_BYTE *)*v4 + 676) & 1) != 0
      || (*(_DWORD *)(v12 + 680) & 0xFFF) == 0xFFF
      || (SnapshotIndex = CTransitionVisualController::_GetSnapshotIndex(
                            *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                            *(HWND *)(v12 + 40)),
          (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(v18, SnapshotIndex, &v24) < 0) )
    {
      if ( !*((_QWORD *)this + 46) || *((_DWORD *)this + 96) != 3 )
      {
        v13 = CTopLevelWindow3D::StopAnimation(this, v12, a3);
        v3 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x185u);
        }
        else
        {
          v14 = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)*v4 + 55), 0);
          v3 = v14;
          if ( v14 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x187u);
          }
        }
      }
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0pq_EtwEventWriteTransfer(v19, v12, *((_QWORD *)*v4 + 5), 0);
      }
      started = CTopLevelWindow3D::StartDelayHideAnimation(this);
      v3 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x17Cu);
      }
    }
  }
  else if ( CTopLevelWindow3D::ShouldDelayTransition(this, a2) )
  {
    v20 = CTopLevelWindow3D::StartAnimation((__int64)this, 7);
    v3 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x165u);
    }
  }
  else
  {
    if ( !CTopLevelWindow3D::ShouldShowTransition(this) )
    {
LABEL_5:
      if ( !*((_QWORD *)this + 46) )
      {
        v9 = *v4;
        v10 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
        if ( !*((_BYTE *)v10 + 288) || !v9 || !CLivePreview::_IsInLivePreview(v10, *v4) )
        {
          v11 = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)v9 + 55), 1);
          v3 = v11;
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x174u);
          }
        }
      }
      return v3;
    }
    if ( !v5 )
    {
      if ( *((_DWORD *)*v4 + 170) != 93 )
      {
        goto LABEL_5;
      }
      *((_DWORD *)*v4 + 170) = 4095;
    }
    if ( *((_QWORD *)this + 46) )
    {
      v21 = CTopLevelWindow3D::StopAnimation(this, v7, v8);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          364LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
          (const char *)(unsigned int)v21);
      }
    }
    v16 = CTopLevelWindow3D::StartAnimation((__int64)this, 1);
    v3 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x16Eu);
    }
  }
  return v3;
}
