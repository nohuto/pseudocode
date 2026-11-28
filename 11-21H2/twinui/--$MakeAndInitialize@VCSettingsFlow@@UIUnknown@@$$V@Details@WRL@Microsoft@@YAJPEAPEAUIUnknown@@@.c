/*
 * XREFs of ??$MakeAndInitialize@VCSettingsFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002E0EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E080 (-CreateInstance@-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ??0CSettingsFlow@@QEAA@XZ @ 0x18002E1D0 (--0CSettingsFlow@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsFlow,IUnknown,>(_QWORD *a1)
{
  CSettingsFlow *v2; // rax
  CSettingsFlow *v3; // rbx
  int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = (CSettingsFlow *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSettingsFlow::CSettingsFlow(v2);
    v6[0] = *(_OWORD *)&SID_SettingsFlow.Revision;
    v6[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CSettingsFlow *)((char *)v3 + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
           1u);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CSettingsFlow *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CSettingsFlow *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
