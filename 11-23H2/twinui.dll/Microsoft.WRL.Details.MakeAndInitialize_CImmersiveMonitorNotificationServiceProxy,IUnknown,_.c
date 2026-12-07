/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        _QWORD *a1)
{
  CImmersiveMonitorNotificationServiceProxy *v2; // rax
  CImmersiveMonitorNotificationServiceProxy *v3; // rdi
  int v4; // ebx
  CImmersiveMonitorNotificationServiceProxy *v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7[0] = v2;
  if ( !v2 )
  {
    v4 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return (unsigned int)v4;
  }
  v7[1] = v2;
  v3 = CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v2);
  v7[0] = v3;
  v6 = 0LL;
  v8[0] = *(_OWORD *)&SID_IImmersiveMonitorServiceProxy.Revision;
  v8[1] = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveMonitorNotificationServiceProxy *)((char *)v3 + 72),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v8,
         1uLL);
  if ( v4 < 0 )
  {
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)v7);
    goto LABEL_7;
  }
  v4 = (**(__int64 (__fastcall ***)(CImmersiveMonitorNotificationServiceProxy *, GUID *, _QWORD *))v3)(
         v3,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v4;
}
