/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180048EEC
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180060DE4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006B3CC (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180040AC4 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180048E1C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180048EA0 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18005AF00 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005D804 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18008C484 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18011E7FC (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  HWND v4; // r14
  PendingQueuedEvent *v5; // rdi
  PendingQueuedEvent *v6; // rbx
  PendingQueuedEvent *v7; // r15
  __int64 v8; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rdi
  int v11; // eax
  PendingQueuedEvent *v12; // rcx
  char *v13; // [rsp+50h] [rbp-58h] BYREF
  __int128 v14; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  PendingQueuedEvent *v17; // [rsp+B0h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v18; // [rsp+B8h] [rbp+10h]
  PendingQueuedEvent *v19; // [rsp+C0h] [rbp+18h]
  PendingQueuedEvent *v20; // [rsp+C8h] [rbp+20h]

  v18 = a2;
  v17 = this;
  v4 = ShellExperienceUtils::WindowFromViewWrapper(a2, a2);
  v14 = 0LL;
  v15 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  v13 = (char *)this + 304;
  v5 = (PendingQueuedEvent *)*((_QWORD *)this + 33);
  v19 = v5;
  v6 = v5;
  v7 = (PendingQueuedEvent *)*((_QWORD *)this + 34);
  while ( 1 )
  {
    v20 = v6;
    if ( v6 == v7 )
      break;
    if ( *(HWND *)v6 == v4 )
    {
      std::vector<PendingQueuedEvent>::push_back(&v14, v6);
    }
    else
    {
      v12 = v5;
      v5 = (PendingQueuedEvent *)((char *)v5 + 24);
      v19 = v5;
      PendingQueuedEvent::operator=(v12, v6);
    }
    v6 = (PendingQueuedEvent *)((char *)v6 + 24);
  }
  std::vector<PendingQueuedEvent>::erase(
    (PendingQueuedEvent **)this + 33,
    &v17,
    v5,
    *((PendingQueuedEvent **)this + 34));
  if ( *((_QWORD *)this + 33) == *((_QWORD *)this + 34) )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(this);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  v8 = v14 + 8;
  v9 = v18;
  while ( v8 - 8 != *((_QWORD *)&v14 + 1) )
  {
    v11 = CShellExperienceDispatcher::_NotifyListener(this, v9, 2LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42D,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v11);
    v8 += 24LL;
  }
  std::vector<PendingQueuedEvent>::_Tidy((__int64)&v14);
  return 0LL;
}
