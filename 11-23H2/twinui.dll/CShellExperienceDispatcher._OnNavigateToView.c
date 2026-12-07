/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  struct IUnknown *v2; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r12
  __int64 v6; // rdi
  __int64 i; // r14
  char v8; // r13
  struct IUnknown *v9; // rsi
  __int64 (__fastcall *v10)(struct IUnknown *, HSTRING *); // rdi
  int v11; // eax
  HSTRING v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rsi
  __int64 j; // rdi
  HSTRING *v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  RTL_SRWLOCK *v21[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v24; // [rsp+98h] [rbp+50h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+A0h] [rbp+58h] BYREF
  HSTRING *v26; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a2;
  v2 = (struct IUnknown *)a2;
  v4 = 0LL;
  v25 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 304);
  AcquireSRWLockShared((PSRWLOCK)this + 38);
  v21[0] = v5;
  v6 = *((_QWORD *)this + 31);
  for ( i = *((_QWORD *)this + 30); i != v6 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)i, v2); i += 24LL )
  {
    ;
  }
  if ( i == *((_QWORD *)this + 31) )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    if ( !*(_QWORD *)(i + 8) )
    {
      string = 0LL;
      v9 = *(struct IUnknown **)i;
      v10 = *(__int64 (__fastcall **)(struct IUnknown *, HSTRING *))(**(_QWORD **)i + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = v10(v9, &string);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          768LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        string = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v21);
        goto LABEL_19;
      }
      v14 = *((_QWORD *)this + 28);
      for ( j = *((_QWORD *)this + 27);
            j != v14
         && (!*(_BYTE *)(j + 32)
          || (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             *(Microsoft::WRL::Wrappers::Details **)(*(_QWORD *)(j + 8) + 8LL),
                             string,
                             v12));
            j += 40LL )
      {
        ;
      }
      v26 = (HSTRING *)j;
      if ( j != *((_QWORD *)this + 28) )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
          (HSTRING *)v21,
          *((HSTRING *)this + 30),
          *((HSTRING *)this + 31),
          &v26);
        if ( v21[0] == *((RTL_SRWLOCK **)this + 31) )
        {
          v17 = v26;
          WindowsDeleteString(*(HSTRING *)(i + 8));
          *(_QWORD *)(i + 8) = 0LL;
          v18 = WindowsDuplicateString(*v17, (HSTRING *)(i + 8));
          v13 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              789LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v18);
            WindowsDeleteString(string);
            string = 0LL;
            if ( v5 )
            {
              ReleaseSRWLockShared(v5);
            }
            goto LABEL_19;
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
            (__int64 *)&v25,
            (__int64 *)i);
          *(_BYTE *)(i + 16) = 1;
          v4 = v25;
        }
      }
      WindowsDeleteString(string);
      v2 = (struct IUnknown *)v24;
    }
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  if ( !v8 )
  {
    v19 = CShellExperienceDispatcher::_OnViewCreated(
            (HSTRING *)this,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v2);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 803LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_19;
    }
  }
  if ( v4 )
  {
    v19 = CShellExperienceDispatcher::_NotifyListener(
            (__int64)this,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v4,
            0,
            0LL,
            0LL);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 808LL;
      goto LABEL_33;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, v4);
  }
  v13 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
  return v13;
}
