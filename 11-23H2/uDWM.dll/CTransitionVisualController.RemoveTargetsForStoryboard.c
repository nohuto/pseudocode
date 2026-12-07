/*
 * XREFs of ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 * Callees:
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_GetSnapshotIndex@CTransitionVisualController@@IEAAHPEAUHWND__@@@Z
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?GetStoredSnapshotNoRefByIndex@CTransitionVisualController@@QEAAJHPEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTransitionVisualController::RemoveTargetsForStoryboard(
        CTransitionVisualController *this,
        struct CStoryboard *a2,
        char a3,
        int a4)
{
  struct CStoryboard *v4; // r14
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  char v7; // bp
  struct _LIST_ENTRY *WindowListForDesktop; // r15
  _LIST_ENTRY *Blink; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // r13d
  __int64 v14; // r14
  CTransitionVisualController *Blink_low; // rcx
  HWND v17; // rdx
  int SnapshotIndex; // eax
  CTransitionVisualController *v19; // rcx
  struct CTransitionWindowSnapshot *v20; // rbp
  int v21; // eax
  int v22; // eax
  int inserted; // eax
  unsigned int v24; // [rsp+20h] [rbp-68h]
  struct CTransitionWindowSnapshot *v25; // [rsp+30h] [rbp-58h] BYREF
  __int64 i; // [rsp+38h] [rbp-50h]
  unsigned __int64 v27; // [rsp+90h] [rbp+8h] BYREF
  struct CStoryboard *v28; // [rsp+98h] [rbp+10h]
  char v29; // [rsp+A0h] [rbp+18h]
  int v30; // [rsp+A8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v4 = a2;
  v5 = 0;
  v6 = *((_QWORD *)this + 12);
  v7 = a3;
  v27 = v6;
  if ( v6 == -1LL )
  {
    if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v27) )
    {
      return (unsigned int)-2147467259;
    }
    v6 = v27;
  }
  WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                           v6);
  Blink = WindowListForDesktop->Blink;
  if ( Blink != WindowListForDesktop )
  {
    while ( 1 )
    {
      v11 = (*(__int64 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)v4 + 16LL))(v4);
      v13 = (int)Blink[42].Blink;
      v14 = 0LL;
      for ( i = v11; (unsigned int)v14 < *(_DWORD *)(i + 4); v14 = (unsigned int)(v14 + 1) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 8) + 4 * v14) & 0xFFF) == (v13 & 0xFFF) )
        {
          Blink_low = (CTransitionVisualController *)LODWORD(Blink[42].Blink);
          if ( ((unsigned int)Blink_low & 0x40000000) == 0 )
          {
            LODWORD(Blink[42].Blink) = (unsigned int)Blink_low & (v30 | 0x2000000) | 0xFFF;
          }
          if ( v7 )
          {
            CTransitionVisualController::_StopAnimations(Blink_low, (HWND *)Blink, v12);
            if ( (v13 & 0x20100000) == 0x20100000 )
            {
              v17 = (HWND)Blink[2].Blink;
              v25 = 0LL;
              SnapshotIndex = CTransitionVisualController::_GetSnapshotIndex(this, v17);
              if ( (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(v19, SnapshotIndex, &v25) >= 0 )
              {
                if ( !CAnimationScheduler::IsWindowCurrentlyAnimating(
                        *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
                        (HWND)Blink[2].Blink,
                        -1,
                        0) )
                {
                  CTransitionVisualController::RestoreWindow(this, (struct CWindowData *)Blink, (v13 & 0x10000000) != 0);
                }
                v20 = v25;
                v21 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v25 + 3) + 32LL), v25);
                v5 = v21;
                if ( v21 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(
                    20,
                    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                    2LL,
                    v21,
                    0x23Eu);
                  return v5;
                }
                v22 = CTransitionVisualController::_EnsureStagingVisualRoot(this);
                v5 = v22;
                if ( v22 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(
                    20,
                    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                    2LL,
                    v22,
                    0x23Fu);
                  return v5;
                }
                inserted = VisualCollection::InsertRelative(
                             (VisualCollection *)(*((_QWORD *)this + 18) + 32LL),
                             (unsigned __int64)v20,
                             0LL,
                             0,
                             v24);
                v5 = inserted;
                if ( inserted < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(
                    20,
                    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                    2LL,
                    inserted,
                    0x240u);
                  return v5;
                }
                v7 = v29;
              }
            }
          }
        }
        v11 = i;
      }
      Blink = Blink->Blink;
      if ( Blink == WindowListForDesktop )
      {
        break;
      }
      v4 = v28;
    }
  }
  return v5;
}
