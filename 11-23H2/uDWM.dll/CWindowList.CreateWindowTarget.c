/*
 * XREFs of ?CreateWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::CreateWindowTarget(CWindowList *this, struct IDwmWindow *a2, __int64 a3)
{
  int SyncedWindowData; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  struct CWindowTarget **v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-18h] BYREF
  struct CWindowData *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v13 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, &v13);
  v7 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v11 = 2617;
LABEL_3:
    v8 = SyncedWindowData;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v11);
    goto LABEL_10;
  }
  if ( !v13 || (v9 = (struct CWindowTarget **)*((_QWORD *)v13 + 55)) == 0LL )
  {
    v7 = -2147467261;
    v11 = 2620;
    v8 = -2147467261;
    goto LABEL_9;
  }
  SyncedWindowData = CTopLevelWindow::CreateWindowTarget(v9, a3);
  v7 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    v11 = 2623;
    goto LABEL_3;
  }
LABEL_10:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v7;
}
