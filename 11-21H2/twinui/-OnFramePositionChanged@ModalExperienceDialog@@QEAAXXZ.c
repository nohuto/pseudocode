/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802B92F4
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800EB600 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180087E4C (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // r14d
  __int64 (*v5)(void); // rdi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  int v10[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 21);
  if ( !v3 )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
LABEL_4:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return;
  }
  v4 = *((_DWORD *)this + 70);
  if ( !v4 )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(&v13, (__int64 *)(v3 + 8));
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v14 = 0LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v13 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  try
  {
    v6 = v5();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2837LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        v10[0]);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v15);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2840LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7,
        v10[0]);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v12);
    if ( *((_QWORD *)this + 34) )
    {
      if ( (int)Microsoft::WRL::AgileRef::InternalResolve(
                  (ModalExperienceDialog *)((char *)this + 272),
                  &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                  &v12) >= 0 )
      {
        v10[1] = 0;
        v10[0] = 2;
        *(_QWORD *)&v10[2] = v15;
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v12 + 32LL))(v12, v4, v10);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2849LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v8,
            v10[0]);
      }
    }
    else
    {
      v12 = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB24,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v9);
  }
}
