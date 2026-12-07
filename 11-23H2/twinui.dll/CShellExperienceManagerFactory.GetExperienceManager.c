/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  RTL_SRWLOCK *v13; // rsi
  RTL_SRWLOCK *v14; // rax
  PVOID Ptr; // rcx
  __int64 v16; // rdx
  RTL_SRWLOCK *v17; // rcx
  struct IInspectable *v18; // rax
  void (__fastcall *v19)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rbx
  RTL_SRWLOCK *v20; // rbx
  __int64 (__fastcall *v21)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rdi
  int v22; // ebx
  __int64 (__fastcall *v23)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rbx
  RTL_SRWLOCK *v24; // rcx
  RTL_SRWLOCK *v25; // rbx
  PVOID v26; // rcx
  PVOID v27; // rcx
  int v28; // eax
  unsigned int v29; // edi
  __int64 v31; // rdx
  RTL_SRWLOCK *v32; // rax
  void (__fastcall *v33)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **); // rdi
  RTL_SRWLOCK *v34; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK *v35; // [rsp+28h] [rbp-48h] BYREF
  RTL_SRWLOCK *v36; // [rsp+30h] [rbp-40h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  result[0] = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  v34 = v6;
  if ( !LOBYTE(this[3].Ptr) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      234LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
    return 2147947423LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    string = 0LL;
    v9 = (&off_18043ED70)[v8];
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    if ( v10 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x18011D77ELL);
    }
    if ( (int)v10 + 1 < (unsigned int)v10 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      __debugbreak();
    }
    result[0] = 0;
    v12 = WindowsCompareStringOrdinal(string, a2, result);
    if ( v12 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
      __debugbreak();
    }
    if ( !result[0] )
    {
      break;
    }
    ++v7;
    v8 += 3LL;
    if ( v8 >= 93 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        249LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  v13 = &this[v7];
  v35 = 0LL;
  AcquireSRWLockExclusive(v6);
  v34 = v6;
  v14 = 0LL;
  v36 = 0LL;
  Ptr = v13[5].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, GUID *, RTL_SRWLOCK **))(*(_QWORD *)Ptr + 24LL))(
      Ptr,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v36);
    v14 = v36;
  }
  v16 = 0LL;
  v36 = 0LL;
  v17 = v35;
  v35 = v14;
  if ( v17 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v17->Ptr + 2))(v17, 0LL);
    v16 = (__int64)v36;
  }
  if ( v16 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
  v18 = (struct IInspectable *)v35;
  if ( v35 )
  {
    goto LABEL_32;
  }
  v36 = 0LL;
  v34 = 0LL;
  result[0] = 2;
  v19 = (void (__fastcall *)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))*((_QWORD *)this[-14].Ptr + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
  v19(this - 14, &GUID_00000000_0000_0000_c000_000000000046, &v34);
  v20 = v34;
  v21 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))v34->Ptr;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v36);
  v22 = v21(v20, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v36);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
  if ( v22 < 0 )
  {
    v31 = 266LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v36);
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v35);
    return (unsigned int)v22;
  }
  v23 = (__int64 (__fastcall *)(RTL_SRWLOCK *, RTL_SRWLOCK **))*(&off_18043ED70 + 3 * v7 + 1);
  v24 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v24->Ptr + 2))(v24);
  }
  v22 = v23(v36, &v35);
  if ( v22 < 0 )
  {
    v31 = 271LL;
    goto LABEL_37;
  }
  AcquireSRWLockExclusive(v6);
  *(_QWORD *)result = v6;
  if ( !LOBYTE(this[3].Ptr) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)result);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v36);
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v35);
    return 2147947423LL;
  }
  v25 = 0LL;
  v34 = 0LL;
  v26 = v13[5].Ptr;
  if ( v26 )
  {
    (*(void (__fastcall **)(PVOID, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v26 + 24LL))(
      v26,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v34);
    v25 = v34;
  }
  v34 = v25;
  if ( v25 )
  {
    v32 = v35;
    v35 = v25;
    v25 = v32;
LABEL_30:
    if ( v25 )
    {
      v34 = 0LL;
      v33 = *(void (__fastcall **)(RTL_SRWLOCK *, GUID *, RTL_SRWLOCK **))v25->Ptr;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      v33(v25, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v34);
      if ( v34 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v34->Ptr + 6))(v34);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v25->Ptr + 2))(v25);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)result);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v36);
    v18 = (struct IInspectable *)v35;
LABEL_32:
    *a3 = v18;
    return 0LL;
  }
  v27 = v13[5].Ptr;
  v13[5].Ptr = 0LL;
  if ( v27 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = Microsoft::WRL::AsWeak<IInspectable>(v35, (__int64 *)&v13[5]);
  v29 = v28;
  if ( v28 >= 0 )
  {
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    289LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const char *)(unsigned int)v28);
  ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v34);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)result);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v36);
  ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v35);
  return v29;
}
