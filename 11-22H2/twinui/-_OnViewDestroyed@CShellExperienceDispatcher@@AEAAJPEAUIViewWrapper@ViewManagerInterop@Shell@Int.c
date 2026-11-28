/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180084100
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18003F9B0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326F0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800705EC (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800841C8 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18008422C (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbp
  RTL_SRWLOCK *v6; // r15
  struct IUnknown **Ptr; // rsi
  __int64 v8; // rbx
  struct IUnknown **i; // rdi
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+8h] BYREF
  char v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = CShellExperienceDispatcher::_NotifyListener(
         (__int64)this,
         (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
         3,
         0LL,
         0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D2,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v4);
  v5 = this + 38;
  AcquireSRWLockExclusive(this + 38);
  v13 = this + 38;
  v6 = this + 30;
  Ptr = (struct IUnknown **)this[31].Ptr;
  v8 = *(_QWORD *)std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
                    &v14,
                    v6->Ptr,
                    Ptr,
                    a2);
  if ( (struct IUnknown **)v8 != Ptr )
  {
    for ( i = (struct IUnknown **)(v8 + 24); i != Ptr; i += 3 )
    {
      if ( !(unsigned int)SHIsSameObject(*i, (struct IUnknown *)a2) )
      {
        v11 = v8;
        v8 += 24LL;
        ShellExperienceView::operator=(v11, (__int64)i);
      }
    }
  }
  std::vector<ShellExperienceView>::erase(v6, &v13, v8, Ptr);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return 0LL;
}
