/*
 * XREFs of ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceDisconnectClientNode(CWindowList *this, struct IDwmWindow *a2)
{
  int SyncedWindowData; // eax
  unsigned int v5; // edi
  ULONGLONG Ptr; // rbx
  struct CVisual **v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  PVOID v10; // rax
  CDesktopManager *v11; // rcx
  struct CVisual *v12; // rdx
  int updated; // eax
  __int64 v14; // r8
  _QWORD Buffer[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-29h]
  __int128 v18; // [rsp+60h] [rbp-19h]
  __int128 v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp+7h]
  char v21; // [rsp+88h] [rbp+Fh]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+A0h] [rbp+27h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v22.Ptr = 0LL;
  SyncedWindowData = CWindowList::GetSyncedWindowData(this, a2, 1, (struct CWindowData **)&v22);
  v5 = SyncedWindowData;
  if ( SyncedWindowData < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SyncedWindowData, 0x196Eu);
  }
  else
  {
    Ptr = v22.Ptr;
    if ( v22.Ptr )
    {
      v7 = *(struct CVisual ***)(v22.Ptr + 440);
      if ( v7 )
      {
        CTopLevelWindow::ForceDisconnectClientArea(v7);
      }
      v8 = *(_QWORD *)(Ptr + 144);
      if ( v8 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(__int64, __int64))v8)(v8, 1LL);
        }
        *(_QWORD *)(Ptr + 144) = 0LL;
        Ptr = v22.Ptr;
      }
      v9 = *(_QWORD *)(Ptr + 136);
      Buffer[1] = 0LL;
      v17 = 0LL;
      v20 = -1LL;
      v21 = 0;
      v18 = 0LL;
      v19 = 0LL;
      Buffer[0] = v9;
      v10 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), Buffer);
      if ( v10 )
      {
        v12 = (struct CVisual *)*((_QWORD *)v10 + 3);
      }
      else
      {
        v12 = 0LL;
      }
      updated = CDesktopManager::UpdateSceneImpl(v11, v12);
      v5 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1976u);
      }
      else
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            Microsoft_Windows_Dwm_Udwm_Provider_Context,
            &CommitChannel_Disconnect,
            v14,
            1u,
            &v22);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL)
                                       + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                          + 24LL));
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v5;
}
