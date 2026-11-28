/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180019ED0
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180019D10 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x18006862C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014D250 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18022AEA8 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // r15
  unsigned int v7; // r8d
  __int64 v8; // r14
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  HRESULT v15; // eax
  int v16; // edx
  RTL_SRWLOCK *v17; // rsi
  __int64 v18; // rax
  PVOID Ptr; // rcx
  __int64 v20; // rdx
  struct IInspectable *v21; // rcx
  struct IInspectable *v22; // rax
  void (__fastcall *v23)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rbx
  RTL_SRWLOCK *v24; // rbx
  __int64 (__fastcall *v25)(RTL_SRWLOCK *, GUID *, __int64 *); // rdi
  int v26; // ebx
  __int64 (__fastcall *v27)(__int64, struct IInspectable **); // rbx
  struct IInspectable *v28; // rcx
  RTL_SRWLOCK *v29; // rbx
  PVOID v30; // rcx
  PVOID v31; // rcx
  int v32; // eax
  unsigned int v33; // edi
  __int64 v35; // rdx
  struct IInspectable *v36; // rax
  void (__fastcall *v37)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rdi
  RTL_SRWLOCK *v38; // [rsp+20h] [rbp-50h] BYREF
  struct IInspectable *v39; // [rsp+28h] [rbp-48h] BYREF
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  result[0] = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  v38 = v6;
  if ( !LOBYTE(this[3].Ptr) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEA,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL,
      (int)v38);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v38);
    return 2147947423LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v38);
  v8 = 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    string = 0LL;
    v10 = (const WCHAR *)(&off_18043FD70)[v9];
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v7);
      JUMPOUT(0x18011DDFELL);
    }
    if ( (int)v11 + 1 < (unsigned int)v11 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11 + 1, v7);
      __debugbreak();
    }
    v12 = WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
      __debugbreak();
    }
    result[0] = 0;
    v15 = WindowsCompareStringOrdinal(string, a2, result);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v7);
      __debugbreak();
    }
    if ( !result[0] )
      break;
    ++v8;
    v9 += 3LL;
    if ( v9 >= 93 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF9,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)0x80070057LL,
        (int)v38);
      return 2147942487LL;
    }
  }
  v17 = &this[v8];
  v39 = 0LL;
  AcquireSRWLockExclusive(v6);
  v38 = v6;
  v18 = 0LL;
  v40 = 0LL;
  Ptr = v17[5].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 24LL))(
      Ptr,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v40);
    v18 = v40;
  }
  v20 = 0LL;
  v40 = 0LL;
  v21 = v39;
  v39 = (struct IInspectable *)v18;
  if ( v21 )
  {
    ((void (__fastcall *)(struct IInspectable *, _QWORD))v21->lpVtbl->Release)(v21, 0LL);
    v20 = v40;
  }
  if ( v20 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v38);
  v22 = v39;
  if ( v39 )
    goto LABEL_32;
  v40 = 0LL;
  v38 = 0LL;
  result[0] = 2;
  v23 = (void (__fastcall *)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))*((_QWORD *)this[-14].Ptr + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
  v23(this - 14, &GUID_00000000_0000_0000_c000_000000000046, &v38);
  v24 = v38;
  v25 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v38->Ptr;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
  v26 = v25(v24, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v40);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
  if ( v26 < 0 )
  {
    v35 = 266LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v26,
      (int)v38);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v39);
    return (unsigned int)v26;
  }
  v27 = (__int64 (__fastcall *)(__int64, struct IInspectable **))*(&off_18043FD70 + 3 * v8 + 1);
  v28 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v28->lpVtbl->Release)(v28);
  }
  v26 = v27(v40, &v39);
  if ( v26 < 0 )
  {
    v35 = 271LL;
    goto LABEL_37;
  }
  AcquireSRWLockExclusive(v6);
  *(_QWORD *)result = v6;
  if ( !LOBYTE(this[3].Ptr) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL,
      (int)v38);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)result);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v39);
    return 2147947423LL;
  }
  v29 = 0LL;
  v38 = 0LL;
  v30 = v17[5].Ptr;
  if ( v30 )
  {
    (*(void (__fastcall **)(PVOID, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v30 + 24LL))(
      v30,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v38);
    v29 = v38;
  }
  v38 = v29;
  if ( v29 )
  {
    v36 = v39;
    v39 = (struct IInspectable *)v29;
    v29 = (RTL_SRWLOCK *)v36;
LABEL_30:
    if ( v29 )
    {
      v38 = 0LL;
      v37 = *(void (__fastcall **)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))v29->Ptr;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
      v37(v29, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v38);
      if ( v38 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))v38->Ptr + 6))(v38);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v29->Ptr + 2))(v29);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)result);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
    v22 = v39;
LABEL_32:
    *a3 = v22;
    return 0LL;
  }
  v31 = v17[5].Ptr;
  v17[5].Ptr = 0LL;
  if ( v31 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v31 + 16LL))(v31);
  v32 = Microsoft::WRL::AsWeak<IInspectable>(v39, &v17[5]);
  v33 = v32;
  if ( v32 >= 0 )
    goto LABEL_30;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x121,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)(unsigned int)v32,
    (int)v38);
  ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v38);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)result);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
  ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v39);
  return v33;
}
