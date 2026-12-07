/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  char *Ptr; // rbp
  char *i; // rbx
  char v9; // bp
  char v10; // r14
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v14; // [rsp+78h] [rbp+20h]

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, a2, &string);
  if ( ExperienceIdForView >= 0 )
  {
    AcquireSRWLockExclusive(this + 38);
    v14 = this + 38;
    Ptr = (char *)this[31].Ptr;
    for ( i = (char *)this[30].Ptr;
          i != Ptr && !(unsigned int)SHIsSameObject(*(struct IUnknown **)i, (struct IUnknown *)a2);
          i += 24 )
    {
      ;
    }
    if ( i == this[31].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-304LL )
      {
        ReleaseSRWLockExclusive(this + 38);
      }
    }
    else
    {
      if ( *((_QWORD *)i + 1) )
      {
        v9 = 0;
        v10 = i[16];
        i[16] = 0;
      }
      else
      {
        v9 = 1;
        v10 = 1;
        WindowsDeleteString(0LL);
        *((_QWORD *)i + 1) = 0LL;
        *((_QWORD *)i + 1) = string;
        string = 0LL;
      }
      if ( this != (RTL_SRWLOCK *)-304LL )
      {
        ReleaseSRWLockExclusive(this + 38);
      }
      if ( v9 )
      {
        v11 = CShellExperienceDispatcher::_NotifyListener(
                (__int64)this,
                (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                0,
                0LL,
                0LL);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1170LL,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      if ( v10 )
      {
        CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, a2);
      }
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(string);
  return (unsigned int)ExperienceIdForView;
}
