/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18007ECC4 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802C6018 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CA838 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D1F00 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D59B0 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802E36A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z @ 0x1802E3DE0 (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEAUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E5520 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E693C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v2; // r15
  char v3; // r14
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // bl
  int v8; // eax
  HWND v9; // rbx
  int fixed; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  HWND LastActivePopup; // rax
  int v21; // eax
  HWND v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  NotesManager *v27; // [rsp+70h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v29[2]; // [rsp+80h] [rbp-88h] BYREF
  volatile __int32 *v30; // [rsp+90h] [rbp-78h]
  char v31; // [rsp+98h] [rbp-70h]
  _QWORD v32[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  if ( *((_BYTE *)this + 544) || !*((_BYTE *)this + 120) )
    return 0LL;
  v2 = (NotesManager *)((char *)this - 136);
  v27 = (NotesManager *)((char *)this - 136);
  v3 = 1;
  LOBYTE(v28) = 1;
  _InterlockedExchange((volatile __int32 *)this + 24, 1);
  v30 = (volatile __int32 *)((char *)this - 136);
  v31 = 1;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"MoveOutOfPenWorkspace");
  v32[0] = &NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  NotesManagerTelemetry::MoveOutOfPenWorkspace::StartActivity((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32);
  if ( !*((_QWORD *)this + 48) )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC1,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
    goto LABEL_40;
  }
  *((_BYTE *)this + 120) = 0;
  v4 = NotesManager::_UnRegisterForLayoutChanges(v2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAC4,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  v25 = 0LL;
  v26 = 0LL;
  v29[0] = (RTL_SRWLOCK *)v2;
  v29[1] = (RTL_SRWLOCK *)&v25;
  v5 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v29);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *((_BYTE *)this + 121);
    *((_BYTE *)this + 121) = 0;
    if ( (_QWORD)v25 != *((_QWORD *)&v25 + 1) )
    {
      LOBYTE(v28) = 0;
      v8 = NotesManager::_HideNotesBackgroundWindow(v2);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAD7,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
      v23 = 0LL;
      if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v2, &v23) )
      {
        v9 = (HWND)((-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
        v23 = v9;
      }
      else
      {
        v9 = v23;
      }
      *((_QWORD *)this + 10) = 0LL;
      fixed = NotesManager::_FixUpNoteWindowOwners(v2);
      if ( fixed < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAE0,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)fixed);
      v11 = *((_QWORD *)this + 9);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                *((_QWORD *)this + 48),
                v11,
                -2LL,
                1LL);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAE6,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v12);
        if ( v9 != (HWND)-2LL )
          SetWindowPos(*((HWND *)this + 9), v9, 0, 0, 0, 0, 0x4013u);
        _m_prefetchw((char *)this + 100);
        if ( _InterlockedOr((volatile signed __int32 *)this + 25, 0) )
        {
          v13 = *((_QWORD *)this + 29);
          v14 = *((_QWORD *)this + 30);
          while ( 1 )
          {
            if ( v13 == v14 )
              goto LABEL_33;
            v15 = anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(*(_QWORD *)v13 + 24LL));
            v16 = v15;
            if ( !v15 )
              break;
            if ( (unsigned int)GetWindowBand(v15, &v24) )
            {
              if ( v24 != 1 )
              {
                v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 48) + 32LL))(
                        *((_QWORD *)this + 48),
                        v16,
                        -2LL,
                        1LL);
                if ( v17 < 0 )
                {
                  v18 = (unsigned int)v17;
                  v19 = 2812LL;
LABEL_30:
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)v19,
                    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)v18);
                }
              }
            }
            v13 += 16LL;
          }
          v18 = 2147549183LL;
          v19 = 2805LL;
          goto LABEL_30;
        }
        v3 = 0;
LABEL_33:
        if ( v23 == (HWND)-2LL && !v3 )
        {
          LastActivePopup = GetLastActivePopup(*((HWND *)this + 9));
          NotesManager::_FocusOnWindow(
            v2,
            LastActivePopup,
            *(struct ViewInfo **)(((*((_QWORD *)&v25 + 1) - v25) & 0xFFFFFFFFFFFFFFF0uLL) + v25 - 16));
        }
      }
      NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
        (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32,
        ((__int64)(*((_QWORD *)&v25 + 1) - v25) >> 4) - 1);
    }
    v6 = 0;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xACC,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_38:
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v25);
LABEL_40:
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v32);
  _InterlockedExchange(v30 + 58, 0);
  if ( (_BYTE)v28 )
  {
    v21 = NotesManager::_HideNotesBackgroundWindow(v27);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB6,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
  }
  return v6;
}
