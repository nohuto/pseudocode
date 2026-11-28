/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050FF0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800DF5F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF5F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800DF610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF610.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x1800DF630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF630.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WII@EAAKXZ @ 0x1800DF650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF650.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x1800DF670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF670.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@WJI@EAAKXZ @ 0x1800DF690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800DF690.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Release(
        __int64 a1)
{
  signed __int32 i; // edx
  unsigned __int32 v2; // ebx

  for ( i = *(_DWORD *)(a1 + 164); i != 0x7FFFFFFF; i = *(_DWORD *)(a1 + 164) )
  {
    if ( i == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 164), i - 1, i) )
      break;
  }
  v2 = i - 1;
  if ( i == 1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 64LL))(a1 + 40, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
