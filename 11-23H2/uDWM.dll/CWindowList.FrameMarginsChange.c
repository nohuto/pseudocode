/*
 * XREFs of ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::FrameMarginsChange(CWindowList *this, struct IDwmWindow *a2)
{
  int v4; // ebx
  struct CWindowData *v5; // rdi
  unsigned int v6; // esi
  int v8; // eax
  CWindowData *v9; // rax
  CWindowData *v10; // rax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v5 = (struct CWindowData *)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !v5 && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2) )
  {
    v9 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          864LL);
    if ( !v9 || (v10 = CWindowData::CWindowData(v9), (v5 = v10) == 0LL) )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x823u);
LABEL_15:
      v6 = v4;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xE00u);
      goto LABEL_5;
    }
    *((_QWORD *)v10 + 3) = a2;
    (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v10);
    *((_QWORD *)v5 + 5) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
    v4 = CWindowList::SyncWindowData(this, a2, v5);
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x827u);
      goto LABEL_15;
    }
  }
  v6 = v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(struct IDwmWindow *, _QWORD *))(*(_QWORD *)a2 + 120LL))(a2, (_QWORD *)v5 + 10);
    if ( *((_QWORD *)v5 + 55) )
    {
      v8 = CWindowData::OnWindowSizeUpdated((CTopLevelWindow **)v5);
      v6 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xE0Bu);
      }
    }
  }
LABEL_5:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
