/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x1802D2500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAA_NXZ @ 0x1800C1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDial.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C7E0 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  RTL_SRWLOCK *v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // r8d
  int v23; // eax
  int v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 v26; // [rsp+38h] [rbp-40h] BYREF
  __int64 v27; // [rsp+40h] [rbp-38h] BYREF
  __int64 v28; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v29[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v30; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v32; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+18h] BYREF
  void *v34; // [rsp+98h] [rbp+20h] BYREF

  v27 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
  AcquireSRWLockExclusive(v4);
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return 0LL;
  }
  v32 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v27, (__int64 *)(v5 + 8));
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v26 = 0LL;
  v7 = v27;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v9 = v8(v7, &v26);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB92,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v24);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v10 = AgileGitPtr::CopyLocal(
          (ModalExperienceDialog *)((char *)this + 168),
          &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
          &v34);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB95,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v24);
  if ( !a2 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v28);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBA4,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v24);
    v29[1] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl) )
      v29[0] = *(_DWORD *)(*((_QWORD *)this + 8) + 96LL);
    else
      v29[0] = 2;
    v30 = v28;
    v14 = *(_QWORD *)v34;
    if ( v32 )
    {
      v21 = (*(__int64 (__fastcall **)(void *, _QWORD, _DWORD *))(v14 + 32))(v34, v32, v29);
      if ( v21 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBBB,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v21,
          v24);
      goto LABEL_22;
    }
    v15 = (*(__int64 (__fastcall **)(void *, _DWORD *, unsigned __int64, unsigned int *))(v14 + 24))(
            v34,
            v29,
            ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
            &v32);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBB4,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v15,
        v24);
    v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
    AcquireSRWLockExclusive(v12);
    *((_DWORD *)this + 44) = v32;
    goto LABEL_20;
  }
  if ( v32 )
  {
    v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v34 + 40LL))(v34);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB9B,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v24);
    v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
    AcquireSRWLockExclusive(v12);
    *((_DWORD *)this + 44) = 0;
LABEL_20:
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
  }
LABEL_22:
  v25 = 0LL;
  v16 = v26;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v18 = v17(v16, &v25);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v33 = 0;
    v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 96LL))(v25, &v33);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBC4,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v20,
        v24);
    if ( a2 )
      v22 = v33 & 0xFFFFFCFF | 0x200;
    else
      v22 = v33 & 0xFFFFFCFF | 0x100;
    v33 = v22;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 88LL))(v25, 1023LL);
    if ( v23 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBD1,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v23,
        v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC1,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return v19;
  }
}
