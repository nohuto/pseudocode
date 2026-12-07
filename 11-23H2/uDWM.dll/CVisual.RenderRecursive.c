/*
 * XREFs of ?RenderRecursive@CVisual@@UEAAJXZ
 * Callers:
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RestoreWindowVisual@CTransitionVisualController@@IEAAJPEAVCWindowData@@@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 *     _lambda_ca7d50b2aefd9eb196bce4728075859f_::operator()
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_6dbdf9e79a6466586a7973a857b99254___
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisual::RenderRecursive(CVisual *this)
{
  unsigned int v2; // edi
  int v3; // eax
  int v5; // r15d
  char v6; // bp
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*((_DWORD *)this + 22) & 0xFFFFFFFE) != 0
    && (v11 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 48LL))(this), v12 = v11, v11 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      323LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  else
  {
    v2 = 0;
    while ( 1 )
    {
      v3 = *((_DWORD *)this + 22);
      if ( (v3 & 1) == 0 || v2 >= 3 )
      {
        break;
      }
      v5 = *((_DWORD *)this + 20);
      ++v2;
      v6 = 0;
      LODWORD(v7) = -1;
      while ( 1 )
      {
        if ( !v6 )
        {
          LODWORD(v7) = *((_DWORD *)this + 18);
          v6 = 1;
        }
        v7 = (unsigned int)(v7 - 1);
        if ( (_DWORD)v7 == -1 )
        {
          break;
        }
        v8 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v7);
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            336LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
            (const char *)(unsigned int)v9);
          return v10;
        }
      }
      if ( v5 == *((_DWORD *)this + 20) )
      {
        *((_DWORD *)this + 22) &= ~1u;
      }
    }
    if ( (v3 & 0xFFFFFFFE) != 0
      && (v13 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 56LL))(this), v14 = v13, v13 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        357LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    else
    {
      return 0LL;
    }
  }
}
