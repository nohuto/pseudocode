/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbp
  struct IUnknown ***v6; // r15
  struct IUnknown **Ptr; // rsi
  struct IUnknown **v8; // rbx
  struct IUnknown **i; // rdi
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown **v14; // [rsp+68h] [rbp+10h] BYREF

  v4 = CShellExperienceDispatcher::_NotifyListener(
         (__int64)this,
         (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
         3,
         0LL,
         0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      722LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = this + 38;
  AcquireSRWLockExclusive(this + 38);
  v13 = this + 38;
  v6 = (struct IUnknown ***)&this[30];
  Ptr = (struct IUnknown **)this[31].Ptr;
  v8 = *std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
          &v14,
          *v6,
          Ptr,
          (struct IUnknown *)a2);
  if ( v8 != Ptr )
  {
    for ( i = v8 + 3; i != Ptr; i += 3 )
    {
      if ( !(unsigned int)SHIsSameObject(*i, (struct IUnknown *)a2) )
      {
        v11 = (__int64)v8;
        v8 += 3;
        ShellExperienceView::operator=(v11, (__int64)i);
      }
    }
  }
  std::vector<ShellExperienceView>::erase((HSTRING **)v6, (__int64 *)&v13, (__int64)v8, (__int64)Ptr);
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  return 0LL;
}
