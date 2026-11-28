/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802CE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802C5924 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4f2a39c333b55bf31602186636a0b973___ @ 0x1802C5E24 (Windows--Internal--ComTaskPool--QueueTask__lambda_4f2a39c333b55bf31602186636a0b973___.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6018 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CA80C (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802CE080 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D1E54 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D5748 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802E293C (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5184 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x1802E87D4 (-_RegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802EA898 (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::MoveIntoPenWorkspace(NotesManager *this, struct tagPOINT a2, HMONITOR *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int IsScreenLocked; // eax
  int WindowAbove; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r12d
  int v13; // eax
  int MainWindow; // eax
  _WORD *v15; // rbx
  __int64 v16; // rcx
  char v17; // r14
  __int64 i; // rbx
  __int64 v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  HWND LastActivePopup; // rcx
  char v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  struct tagPOINT v27; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  RTL_SRWLOCK *v30[3]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v31[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v27 = a2;
  if ( *((_BYTE *)this + 544) || *((_BYTE *)this + 120) )
    return 0LL;
  *a3 = 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"MoveIntoPenWorkspace");
  v31[0] = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveIntoPenWorkspace::StartActivity((NotesManagerTelemetry::MoveIntoPenWorkspace *)v31);
  if ( *((_QWORD *)this + 48) )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30[0] = (RTL_SRWLOCK *)((char *)this - 136);
    v30[1] = (RTL_SRWLOCK *)&v28;
    v5 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v30);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 120) = 1;
      v7 = NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 136));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA52,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v7);
      v26 = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(this, &v26);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA55,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      WindowAbove = NotesManager::_GetWindowAbove((NotesManager *)((char *)this - 136), (HWND *)this + 10);
      if ( WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA57,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)WindowAbove);
      v10 = NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 136), &v27, a3);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA59,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v10);
      if ( v26 )
      {
        v11 = *((_QWORD *)this + 8);
        v12 = 17;
        if ( v11 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v11,
                  0LL,
                  17LL);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA61,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v13);
        }
      }
      else
      {
        v12 = 13;
      }
      if ( !*((_QWORD *)this + 9) )
      {
        MainWindow = NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 136));
        if ( MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA69,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)MainWindow);
      }
      *((_BYTE *)this + 121) = 0;
      if ( (_QWORD)v28 == *((_QWORD *)&v28 + 1) )
      {
        v15 = (_WORD *)*((_QWORD *)this + 41);
        if ( v15 && *v15 )
        {
          *((_BYTE *)this + 121) = 1;
          v25[0] = 0;
          NotesManagerTelemetry::LaunchApplication<bool>(v25);
          v27 = (struct tagPOINT)v15;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_4f2a39c333b55bf31602186636a0b973___(v16, &v27);
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop((NotesManagerTelemetry::MoveIntoPenWorkspace *)v31, -1);
        }
        else
        {
          v6 = -2147418113;
        }
      }
      else
      {
        v17 = 0;
        _m_prefetchw((char *)this + 100);
        if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
        {
          _InterlockedExchange((volatile __int32 *)this + 25, 0);
          v17 = 1;
          v19 = *((_QWORD *)&v28 + 1);
          for ( i = v28; i != v19; i += 16LL )
          {
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 128LL))(
                    *(_QWORD *)(*(_QWORD *)i + 32LL),
                    0LL);
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xA8B,
                (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v20);
          }
        }
        v21 = *((_QWORD *)this + 9);
        if ( v21 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 48) + 32LL))(
                  *((_QWORD *)this + 48),
                  v21,
                  0LL,
                  v12);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xA91,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v22);
          if ( v17 )
          {
            _InterlockedExchange((volatile __int32 *)this + 26, 1);
            LastActivePopup = (HWND)*((_QWORD *)this + 9);
          }
          else
          {
            _InterlockedExchange((volatile __int32 *)this + 26, 0);
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
          }
          SwitchToThisWindow(LastActivePopup, 1);
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)v31,
          ((__int64)(*((_QWORD *)&v28 + 1) - v28) >> 4) - 1);
        v6 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4F,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v28);
  }
  else
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA47,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace((NotesManagerTelemetry::MoveIntoPenWorkspace *)v31);
  return v6;
}
