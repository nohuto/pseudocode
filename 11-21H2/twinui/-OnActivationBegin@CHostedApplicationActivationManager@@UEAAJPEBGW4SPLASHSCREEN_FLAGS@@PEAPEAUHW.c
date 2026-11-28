/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1801474C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x180146C48 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C5B98 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803C7194 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  int SplashScreenTimer; // esi
  _QWORD *v8; // r14
  char v9; // bl
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 184) )
  {
    if ( *(_BYTE *)(a1 + 67)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176)),
          SplashScreenTimer = CreateSplashScreenUI(
                                *(_QWORD *)(a1 + 104),
                                *(_QWORD *)(a1 + 184),
                                *(unsigned int *)(a1 + 132)),
          SplashScreenTimer >= 0) )
    {
      v8 = (_QWORD *)(a1 + 160);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 160));
      SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 160));
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v8 + 24LL))(
                              *v8,
                              a1 & -(__int64)(a1 != 56),
                              *(_QWORD *)(a1 + 176));
        if ( SplashScreenTimer >= 0 )
        {
          AcquireSRWLockShared((PSRWLOCK)(a1 + 216));
          v13 = (RTL_SRWLOCK *)(a1 + 216);
          v9 = *(_BYTE *)(a1 + 224);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
          if ( *(_BYTE *)(a1 + 67) && v9 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(v10);
            v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 40LL))(*v8, 16LL);
          }
          else
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v8 + 40LL))(*v8, a3);
          }
          SplashScreenTimer = v11;
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
          v13 = (RTL_SRWLOCK *)(a1 + 232);
          *(_BYTE *)(a1 + 240) = SplashScreenTimer >= 0;
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
        }
      }
    }
    return (unsigned int)SplashScreenTimer;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (int)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
