/*
 * XREFs of ??$MakeAndInitialize@VScreenShooter@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VScreenShooter@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0ScreenShooter@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ScreenShooter,IUnknown,>(_QWORD *a1)
{
  ScreenShooter *v2; // rax
  int v3; // ebx
  ScreenShooter *v5; // [rsp+20h] [rbp-48h] BYREF
  ScreenShooter *v6; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (ScreenShooter *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v5);
    return (unsigned int)v3;
  }
  v5 = 0LL;
  v6 = ScreenShooter::ScreenShooter(v2);
  v7[0] = GUID_be4114d1_997a_4708_8230_0e45a7b3df81;
  v7[1] = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (ScreenShooter *)((char *)v6 + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
         1uLL);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v6);
    goto LABEL_7;
  }
  v3 = (**(__int64 (__fastcall ***)(ScreenShooter *, GUID *, _QWORD *))v6)(
         v6,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(ScreenShooter *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v3;
}
