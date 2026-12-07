/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // r12
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // r13
  __int64 v7; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdi
  __int64 v10; // rcx
  int v11; // eax
  __int128 v12; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  CShellExperienceDispatcher *v15; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // [rsp+C8h] [rbp+10h]
  __int64 v17; // [rsp+D0h] [rbp+18h]
  _QWORD *v18; // [rsp+D8h] [rbp+20h]

  v16 = a2;
  v15 = this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v12 = 0LL;
  v13 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  v4 = *((_QWORD *)this + 33);
  v17 = v4;
  v5 = (_QWORD *)v4;
  v6 = (_QWORD *)*((_QWORD *)this + 34);
  while ( 1 )
  {
    v18 = v5;
    if ( v5 == v6 )
    {
      break;
    }
    if ( *v5 == v3 )
    {
      std::vector<PendingQueuedEvent>::push_back((__int64 *)&v12, v5);
    }
    else
    {
      v10 = v4;
      v4 += 24LL;
      v17 = v4;
      PendingQueuedEvent::operator=(v10, v5);
    }
    v5 += 3;
  }
  std::vector<PendingQueuedEvent>::erase(
    (PendingQueuedEvent **)this + 33,
    (__int64 *)&v15,
    v4,
    *((PendingQueuedEvent **)this + 34));
  if ( *((_QWORD *)this + 33) == *((_QWORD *)this + 34) )
  {
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(this);
  }
  if ( this != (CShellExperienceDispatcher *)-304LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
  }
  v7 = v12 + 8;
  v8 = v16;
  while ( v7 - 8 != *((_QWORD *)&v12 + 1) )
  {
    v11 = CShellExperienceDispatcher::_NotifyListener(
            (__int64)this,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8,
            2,
            *(HSTRING *)v7,
            *(_QWORD *)(v7 + 8));
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1069LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v11);
    }
    v7 += 24LL;
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64 *)&v12);
  return 0LL;
}
