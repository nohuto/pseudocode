/*
 * XREFs of ??$MakeAndInitialize@VCRawInputProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180080D0C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180080CA0 (-CreateInstance@-$SimpleClassFactory@VCRawInputProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CRawInputProvider@@QEAA@XZ @ 0x180080E00 (--0CRawInputProvider@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRawInputProvider,IUnknown,>(_QWORD *a1)
{
  CRawInputProvider *v2; // rax
  int v3; // ebx
  CRawInputProvider *v5; // [rsp+20h] [rbp-48h] BYREF
  CRawInputProvider *v6; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CRawInputProvider *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v5);
    return (unsigned int)v3;
  }
  v5 = 0LL;
  v6 = CRawInputProvider::CRawInputProvider(v2);
  v7[0] = *(_OWORD *)&SID_ImmersiveRawInputProvider.Revision;
  v7[1] = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CRawInputProvider *)((char *)v6 + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
         1uLL);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v6);
    goto LABEL_7;
  }
  v3 = (**(__int64 (__fastcall ***)(CRawInputProvider *, GUID *, _QWORD *))v6)(
         v6,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v3;
}
