/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800935FC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093580 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800423E0 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        _QWORD *a1)
{
  CImmersiveMonitorNotificationServiceProxy *v2; // rax
  CImmersiveMonitorNotificationServiceProxy *v3; // rdi
  int v4; // esi
  _OWORD v6[2]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v2);
    v6[0] = *(_OWORD *)&SID_IImmersiveMonitorServiceProxy.Revision;
    v6[1] = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveMonitorNotificationServiceProxy *)((char *)v3 + 72),
           (__int64)v6,
           1uLL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CImmersiveMonitorNotificationServiceProxy *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
