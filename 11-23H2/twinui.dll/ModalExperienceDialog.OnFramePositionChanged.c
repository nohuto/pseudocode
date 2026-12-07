/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAA_NXZ
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // eax
  int v13[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  void *v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 21);
  if ( !v3 )
  {
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
LABEL_4:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return;
  }
  v4 = *((_DWORD *)this + 70);
  if ( !v4 )
  {
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v15, (__int64 *)(v3 + 8));
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  v17 = 0LL;
  v5 = v15;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = v6(v5, &v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2914LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v13[0]);
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2917LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8,
      v13[0]);
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( (int)AgileGitPtr::CopyLocal(
              (ModalExperienceDialog *)((char *)this + 272),
              &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
              &v16) >= 0 )
  {
    v13[1] = 0;
    v13[0] = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
               v9,
               v10,
               v11)
           ? *(_DWORD *)(*((_QWORD *)this + 21) + 96LL)
           : 2;
    *(_QWORD *)&v13[2] = v18;
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v16 + 32LL))(v16, v4, v13);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2933LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v13[0]);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
