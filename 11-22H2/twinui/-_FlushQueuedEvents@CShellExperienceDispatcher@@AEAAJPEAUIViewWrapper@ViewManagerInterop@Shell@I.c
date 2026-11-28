/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035094
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180033D40 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800416D4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326F0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003390C (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180037870 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180039860 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x18003A1D4 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C66C (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18014D968 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // r12
  _QWORD *Ptr; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // r13
  __int64 v7; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdi
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-98h]
  __int128 v13; // [rsp+60h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+C0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // [rsp+C8h] [rbp+10h]
  _QWORD *v18; // [rsp+D0h] [rbp+18h]
  _QWORD *v19; // [rsp+D8h] [rbp+20h]

  v17 = a2;
  v16 = this;
  v3 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v13 = 0LL;
  v14 = 0LL;
  AcquireSRWLockExclusive(this + 38);
  Ptr = this[33].Ptr;
  v18 = Ptr;
  v5 = Ptr;
  v6 = this[34].Ptr;
  while ( 1 )
  {
    v19 = v5;
    if ( v5 == v6 )
      break;
    if ( *v5 == v3 )
    {
      std::vector<PendingQueuedEvent>::push_back(&v13, v5);
    }
    else
    {
      v10 = Ptr;
      Ptr += 3;
      v18 = Ptr;
      PendingQueuedEvent::operator=(v10, v5);
    }
    v5 += 3;
  }
  std::vector<PendingQueuedEvent>::erase(&this[33], &v16, Ptr, this[34].Ptr);
  if ( this[33].Ptr == this[34].Ptr )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)this);
  if ( this != (RTL_SRWLOCK *)-304LL )
    ReleaseSRWLockExclusive(this + 38);
  v7 = v13 + 8;
  v8 = v17;
  while ( v7 - 8 != *((_QWORD *)&v13 + 1) )
  {
    v11 = CShellExperienceDispatcher::_NotifyListener(
            (__int64)this,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8,
            2,
            *(HSTRING *)v7,
            *(_QWORD *)(v7 + 8));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42D,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v11,
        v12);
    v7 += 24LL;
  }
  std::vector<PendingQueuedEvent>::_Tidy(&v13);
  return 0LL;
}
