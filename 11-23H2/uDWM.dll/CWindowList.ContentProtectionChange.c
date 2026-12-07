/*
 * XREFs of ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ContentProtectionChange(CWindowList *this, struct IDwmWindow *a2)
{
  int SyncedWindowData; // eax
  unsigned int v5; // edi
  struct CWindowData *v6; // rsi
  char v7; // bl
  char v8; // dl
  char v9; // al
  CTopLevelWindow *v10; // rcx
  int v11; // eax
  struct CWindowData *v13; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v13 = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, &v13);
  v5 = SyncedWindowData;
  if ( SyncedWindowData >= 0 )
  {
    v6 = v13;
    if ( v13 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 192LL))(a2);
      v8 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 200LL))(a2);
      v9 = *((_BYTE *)v6 + 675);
      if ( ((v9 & 0x20) != 0) != v7 || ((v9 & 0x40) != 0) != v8 )
      {
        *((_BYTE *)v6 + 675) = v9 ^ (v9 ^ (32 * v7)) & 0x20 ^ (v9 ^ (v9 ^ (32 * v7)) & 0x20 ^ (v8 << 6)) & 0x40;
        v10 = (CTopLevelWindow *)*((_QWORD *)v6 + 55);
        if ( v10 )
        {
          CTopLevelWindow::SetVisualProtectContent(v10, v8);
        }
        v11 = CWindowData::NotifyRepresentationChanged(v6);
        v5 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x1713u);
        }
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0x16FFu);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v5;
}
