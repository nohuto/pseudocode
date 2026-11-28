/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800416B4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18003F990 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x180014B10 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016E84 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035084 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004114C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418D0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180146280 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180146280.c)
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
  int v21; // [rsp+20h] [rbp-28h]
  HSTRING v22[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+98h] [rbp+50h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // [rsp+A0h] [rbp+58h] BYREF
  HSTRING *v27; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a2;
  v2 = (struct IUnknown *)a2;
  v4 = 0LL;
  v26 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 304);
  AcquireSRWLockShared((PSRWLOCK)this + 38);
  v22[0] = (HSTRING)v5;
  v6 = *((_QWORD *)this + 31);
  for ( i = *((_QWORD *)this + 30); i != v6 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)i, v2); i += 24LL )
    ;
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
          (void *)0x300,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v11,
          v21);
        WindowsDeleteString(string);
        string = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v22);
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
      v27 = (HSTRING *)j;
      if ( j != *((_QWORD *)this + 28) )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
          v22,
          *((HSTRING *)this + 30),
          *((HSTRING *)this + 31),
          &v27);
        if ( v22[0] == *((HSTRING *)this + 31) )
        {
          v17 = v27;
          WindowsDeleteString(*(HSTRING *)(i + 8));
          *(_QWORD *)(i + 8) = 0LL;
          v18 = WindowsDuplicateString(*v17, (HSTRING *)(i + 8));
          v13 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x315,
              (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                            "shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v18,
              v21);
            WindowsDeleteString(string);
            string = 0LL;
            if ( v5 )
              ReleaseSRWLockShared(v5);
            goto LABEL_19;
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
            (__int64 *)&v26,
            (__int64 *)i);
          *(_BYTE *)(i + 16) = 1;
          v4 = v26;
        }
      }
      WindowsDeleteString(string);
      v2 = (struct IUnknown *)v25;
    }
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
  if ( !v8 )
  {
    v19 = CShellExperienceDispatcher::_OnViewCreated(
            this,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v2);
    v13 = v19;
    if ( v19 < 0 )
    {
      v20 = 803LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v19,
        v21);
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
    CShellExperienceDispatcher::_FlushQueuedEvents((RTL_SRWLOCK *)this, v4);
  }
  v13 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
  return v13;
}
