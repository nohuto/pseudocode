/*
 * XREFs of ??1?$ComPtr@VCImmersiveMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1802DA2C8
 * Callers:
 *     _Microsoft::WRL::Details::Make_CImmersiveProxyMonitor_ProxyMonitorInfo___&_unsigned_long_&_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor$0 @ 0x1800F89A9 (_Microsoft--WRL--Details--Make_CImmersiveProxyMonitor_ProxyMonitorInfo___-_unsigned_long_-_CCoSi.c)
 *     _Microsoft::WRL::Details::Make_CImmersiveMonitor_ImmersiveMonitorInfo___&_unsigned_long_&_CCoSimpleArray_PENDING_DISPLAY_CHANGE_NOTIFICATION_4294967294_CSimpleArrayStandardCompareHelper_PENDING_DISPLAY_CHANGE_NOTIFICATION_______::_1_::dtor$0 @ 0x1800F89F9 (_Microsoft--WRL--Details--Make_CImmersiveMonitor_ImmersiveMonitorInfo___-_unsigned_long_-_CCoSim.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180054A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(result);
  }
  return result;
}
