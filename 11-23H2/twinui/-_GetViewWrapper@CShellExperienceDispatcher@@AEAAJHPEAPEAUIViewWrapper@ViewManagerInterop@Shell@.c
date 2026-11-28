/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800339A4
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800336B0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180034070 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180033D30 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  unsigned int v4; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rbx
  RTL_SRWLOCK *v6; // r14
  __int64 *Ptr; // r12
  __int64 *v8; // rdi
  __int64 v9; // rbx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // r15
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r15
  __int64 v13; // rdi
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF
  int v20; // [rsp+88h] [rbp+50h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v21; // [rsp+90h] [rbp+58h]
  __int64 v22; // [rsp+98h] [rbp+60h] BYREF

  v21 = a3;
  v4 = 0;
  *a3 = 0LL;
  v19 = ~a2;
  v5 = 0LL;
  v22 = 0LL;
  v6 = this + 38;
  AcquireSRWLockShared(this + 38);
  Ptr = (__int64 *)this[31].Ptr;
  v8 = (__int64 *)this[30].Ptr;
  if ( v8 != Ptr )
  {
    v9 = v19;
    do
    {
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v8;
      v20 = 0;
      v19 = 0LL;
      if ( (**v10)(v10, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v19) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v20) < 0 )
      {
        v15 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v11 = 0LL;
      }
      else
      {
        v11 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      if ( v11 == v9 )
        break;
      v8 += 3;
    }
    while ( v8 != Ptr );
    v5 = 0LL;
  }
  if ( v8 == this[31].Ptr )
  {
    if ( v6 )
      ReleaseSRWLockShared(v6);
    goto LABEL_28;
  }
  v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8[1];
  v13 = *v8;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v5 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v13;
    v22 = v13;
  }
  if ( v6 )
    ReleaseSRWLockShared(v6);
  if ( !v12 )
  {
    v16 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v5);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v16,
        (int)v6);
      v4 = v17;
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
      return v4;
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 8LL))(v5);
  *v21 = v5;
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
