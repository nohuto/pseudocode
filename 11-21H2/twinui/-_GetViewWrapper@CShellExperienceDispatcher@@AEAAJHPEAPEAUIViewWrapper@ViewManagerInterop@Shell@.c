/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005D8A4
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18005D5B0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180062420 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180060DE4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  __int64 v5; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  RTL_SRWLOCK *v7; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **Ptr; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **i; // rdi
  __int64 v10; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rcx
  __int64 v12; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rdi
  unsigned int v15; // edi
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  __int64 v19; // [rsp+70h] [rbp+48h] BYREF
  int v20; // [rsp+78h] [rbp+50h] BYREF
  RTL_SRWLOCK *v21; // [rsp+80h] [rbp+58h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+88h] [rbp+60h]

  *a3 = 0LL;
  v5 = ~a2;
  v6 = 0LL;
  v22 = 0LL;
  v7 = this + 38;
  AcquireSRWLockShared(this + 38);
  v21 = v7;
  Ptr = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[31].Ptr;
  for ( i = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[30].Ptr; i != Ptr; i += 3 )
  {
    v11 = *i;
    v20 = 0;
    v19 = 0LL;
    if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v11)(
           v11,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v19) < 0
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v20) < 0 )
    {
      v12 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v10 = 0LL;
    }
    else
    {
      v10 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    if ( v10 == v5 )
      break;
  }
  if ( i == this[31].Ptr )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
LABEL_18:
    v15 = 0;
    goto LABEL_19;
  }
  v13 = i[1];
  v14 = *i;
  if ( v14 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v14 + 8LL))(v14);
    v6 = v14;
    v22 = v14;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
  if ( v13
    || (v17 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v6),
        v15 = v17,
        v17 >= 0) )
  {
    if ( v6 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
    *a3 = v6;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C4,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v17);
LABEL_19:
  if ( v6 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  return v15;
}
