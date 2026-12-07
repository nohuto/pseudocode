/*
 * XREFs of ?SetPassiveUpdateMode@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetPassiveUpdateMode(CWindowList *this, struct IDwmWindow *a2, char a3)
{
  int SyncedWindowData; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int updated; // eax
  struct CWindowData *v11; // [rsp+68h] [rbp+20h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  v7 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0xA90u);
  }
  else if ( v11 )
  {
    v8 = *((_QWORD *)v11 + 55);
    if ( v8 )
    {
      v7 = 0;
      if ( a3 != ((*(_BYTE *)(v8 + 249) & 8) != 0) )
      {
        *(_BYTE *)(v8 + 249) = (8 * a3) | *(_BYTE *)(v8 + 249) & 0xF7;
        updated = CVisualProxy::SetPassiveUpdateMode(*(CVisualProxy **)(v8 + 16), a3);
        v7 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x12Fu);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xA94u);
        }
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v7;
}
