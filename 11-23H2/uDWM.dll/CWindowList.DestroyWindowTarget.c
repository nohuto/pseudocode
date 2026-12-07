/*
 * XREFs of ?DestroyWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DestroyWindowTarget(CWindowList *this, struct IDwmWindow *a2)
{
  int SyncedWindowData; // eax
  unsigned int v5; // ebx
  int v6; // r9d
  CTopLevelWindow *v7; // rcx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  struct CWindowData *v10; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v10 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, &v10);
  v5 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v9 = 2635;
LABEL_3:
    v6 = SyncedWindowData;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v9);
    goto LABEL_10;
  }
  if ( !v10 || (v7 = (CTopLevelWindow *)*((_QWORD *)v10 + 55)) == 0LL )
  {
    v5 = -2147467261;
    v9 = 2638;
    v6 = -2147467261;
    goto LABEL_9;
  }
  SyncedWindowData = CTopLevelWindow::DestroyWindowTarget(v7);
  v5 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v9 = 2641;
    goto LABEL_3;
  }
LABEL_10:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
  return v5;
}
