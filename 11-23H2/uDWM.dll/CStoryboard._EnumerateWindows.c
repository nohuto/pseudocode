/*
 * XREFs of ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 * Callers:
 *     ?OnEndTransitionRequest@CGroupingStoryboard@@UEAAJXZ
 *     ?OnEndTransitionRequest@CGrowPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CLauncherDismiss@@UEAAJXZ
 *     ?OnEndTransitionRequest@CShrinkPanel@@UEAAJXZ
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 * Callees:
 *     ?_InvokeWindowEnumCallback@CStoryboard@@IEAA_NPEAVCWindowData@@W4EnumWindowFlags@1@PEAJ@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?GetStoredSnapshotNoRefByIndex@CTransitionVisualController@@QEAAJHPEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStoryboard::_EnumerateWindows(struct CStoryboard *a1, unsigned int a2)
{
  __int64 v4; // rax
  char v5; // di
  struct _LIST_ENTRY *WindowListForDesktop; // rbp
  __int64 Blink; // rbx
  unsigned int i; // ebx
  CTransitionVisualController *v9; // rcx
  __int64 v10; // rbp
  __int64 result; // rax
  struct CTransitionWindowSnapshot *v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0;
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v14) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) + 96LL);
    if ( (v4 == v14 || v4 == -1)
      && *(_DWORD *)((*(__int64 (__fastcall **)(struct CStoryboard *))(*(_QWORD *)a1 + 16LL))(a1) + 4) )
    {
      v5 = 1;
      WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                               v14);
      Blink = (__int64)WindowListForDesktop->Blink;
      do
      {
        if ( (struct _LIST_ENTRY *)Blink == WindowListForDesktop )
        {
          break;
        }
        if ( CTransitionVisualController::HasVisibleStyle(*(HWND *)(Blink + 40))
          || (*(_DWORD *)(Blink + 680) & 0x20000000) == 0 )
        {
          v5 = CStoryboard::_InvokeWindowEnumCallback(a1, Blink, a2, (int *)&v13);
        }
        Blink = *(_QWORD *)(Blink + 8);
      }
      while ( v5 );
      for ( i = 0; v5; ++i )
      {
        v9 = (CTransitionVisualController *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
        if ( i >= *((_DWORD *)v9 + 20) )
        {
          break;
        }
        if ( (int)CTransitionVisualController::GetStoredSnapshotNoRefByIndex(v9, i, &v12) >= 0 )
        {
          v10 = *(_QWORD *)(*((_QWORD *)v12 + 36) + 32LL);
          if ( !CTransitionVisualController::HasVisibleStyle(*(HWND *)(v10 + 40)) )
          {
            v5 = CStoryboard::_InvokeWindowEnumCallback(a1, v10, a2, (int *)&v13);
          }
        }
      }
    }
  }
  else
  {
    v13 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, -2147467259, 0x154Bu);
  }
  result = v13;
  if ( (v13 & 0x80000000) != 0 )
  {
    CStoryboard::Abandon((struct _GUID *)a1);
    return v13;
  }
  return result;
}
