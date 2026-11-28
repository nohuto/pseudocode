/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180178C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x180178420 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2AD8 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803C41A4 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v7; // r14
  int SplashScreenTimer; // edi
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  char v11; // bp
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 176) )
  {
    v7 = (_QWORD *)(a1 + 168);
    if ( *(_BYTE *)(a1 + 67)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 168)),
          SplashScreenTimer = CreateSplashScreenUI(
                                *(_QWORD *)(a1 + 104),
                                *(_QWORD *)(a1 + 176),
                                *(unsigned int *)(a1 + 132)),
          SplashScreenTimer >= 0) )
    {
      v9 = (_QWORD *)(a1 + 160);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 160));
      SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 160));
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                              *v9,
                              a1 & -(__int64)(a1 != 56),
                              *v7);
        if ( SplashScreenTimer >= 0 )
        {
          AcquireSRWLockShared((PSRWLOCK)(a1 + 256));
          v11 = *(_BYTE *)(a1 + 264);
          if ( a1 != -256 )
            ReleaseSRWLockShared((PSRWLOCK)(a1 + 256));
          if ( *(_BYTE *)(a1 + 67) && v11 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(v10);
            v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 40LL))(*v9, 16LL);
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 40LL))(*v9, a3);
          }
          SplashScreenTimer = v12;
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 272));
          *(_BYTE *)(a1 + 280) = SplashScreenTimer >= 0;
          if ( a1 != -272 )
            ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 272));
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
