/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAA_NXZ
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 *); // rdi
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29; // [rsp+38h] [rbp-40h] BYREF
  __int64 v30; // [rsp+40h] [rbp-38h] BYREF
  __int64 v31; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v32[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v33; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v35; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v36; // [rsp+90h] [rbp+18h] BYREF
  void *v37; // [rsp+98h] [rbp+20h] BYREF

  v30 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
  AcquireSRWLockExclusive(v4);
  v5 = *((_QWORD *)this + 8);
  if ( !v5 )
  {
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    return 0LL;
  }
  v35 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v30, (__int64 *)(v5 + 8));
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  v29 = 0LL;
  v7 = v30;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v9 = v8(v7, &v29);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2962LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      v27);
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  v10 = AgileGitPtr::CopyLocal(
          (ModalExperienceDialog *)((char *)this + 168),
          &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
          &v37);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2965LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v10,
      v27);
  }
  if ( !a2 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v31);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2980LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v13,
        v27);
    }
    v32[1] = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
           v14,
           v15,
           v16) )
    {
      v32[0] = *(_DWORD *)(*((_QWORD *)this + 8) + 96LL);
    }
    else
    {
      v32[0] = 2;
    }
    v33 = v31;
    v17 = *(_QWORD *)v37;
    if ( v35 )
    {
      v24 = (*(__int64 (__fastcall **)(void *, _QWORD, _DWORD *))(v17 + 32))(v37, v35, v32);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3003LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v24,
          v27);
      }
      goto LABEL_22;
    }
    v18 = (*(__int64 (__fastcall **)(void *, _DWORD *, unsigned __int64, unsigned int *))(v17 + 24))(
            v37,
            v32,
            ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
            &v35);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2996LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        v27);
    }
    v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
    AcquireSRWLockExclusive(v12);
    *((_DWORD *)this + 44) = v35;
    goto LABEL_20;
  }
  if ( v35 )
  {
    v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v37 + 40LL))(v37);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2971LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v27);
    }
    v12 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88);
    AcquireSRWLockExclusive(v12);
    *((_DWORD *)this + 44) = 0;
LABEL_20:
    if ( v12 )
    {
      ReleaseSRWLockExclusive(v12);
    }
  }
LABEL_22:
  v28 = 0LL;
  v19 = v29;
  v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v21 = v20(v19, &v28);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v36 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 96LL))(v28, &v36);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3012LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v23,
        v27);
    }
    if ( a2 )
    {
      v25 = v36 & 0xFFFFFCFF | 0x200;
    }
    else
    {
      v25 = v36 & 0xFFFFFCFF | 0x100;
    }
    v36 = v25;
    v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 88LL))(v28, 1023LL);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3025LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v26,
        v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3009LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    return v22;
  }
}
