/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180179EB0
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x1801784D0 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x1801793A0 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18017A210 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x1801773DC (--$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x1801785C0 (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  __int64 v2; // rcx

  ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>((char *)this + 120, (char *)this + 121);
  if ( *((_BYTE *)this + 120) && *((_BYTE *)this + 121) )
  {
    if ( *((_QWORD *)this + 27) )
    {
      ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady(v2);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 56LL))(*((_QWORD *)this + 27));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    }
  }
}
