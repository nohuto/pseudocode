/*
 * XREFs of _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator() @ 0x18017CA54
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800427C0 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017A420 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x18017A894 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerIntero.c)
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017C7E0 (--4-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x18017C830 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  RTL_SRWLOCK *v12; // rbx
  __int64 *v13; // rax
  const char *v14; // r9
  int v15; // eax
  HostedApplication *v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-28h]
  char v21; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+80h] [rbp+18h] BYREF
  __int64 v26; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_QWORD **)a1;
  v20 = v2;
  v21 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v2 + 48LL))(*v2, &v24);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x514,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 344LL))(*v2, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    return v4;
  }
  v25 = v24;
  v26 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a1,
         &v26);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51E,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 344LL))(*v2, 0LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    return v4;
  }
  v23 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v26 + 88LL))(
         v26,
         L"HAEM_ParentBridgeWindow",
         &v23);
  if ( (v4 & 0x80000000) != 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 344LL))(*v2, 0LL);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    return v4;
  }
  v17 = v23;
  v16 = 0LL;
  v18 = *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 8) + 272LL);
  SRWLock = **(PSRWLOCK **)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
          &v16,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&SRWLock,
          (struct IPrivilegedWindowOwnershipOperations **)&v18,
          &v17);
  v4 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x527,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 344LL))(*v2, 0LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
    return v4;
  }
  v12 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 248LL);
  SRWLock = v12;
  AcquireSRWLockExclusive(v12);
  try
  {
    v18 = v12;
    v13 = (__int64 *)std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::operator[](
                       (__int64 *)(*(_QWORD *)(a1 + 8) + 256LL),
                       (__int64)&v25);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=(v13, (__int64 *)&v16);
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    v25 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x52F,
            (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v14);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v26);
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 344LL))(*v20, 0LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
    return v25;
  }
  return result;
}
