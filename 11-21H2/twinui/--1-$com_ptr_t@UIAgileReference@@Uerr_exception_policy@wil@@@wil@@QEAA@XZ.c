/*
 * XREFs of ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004D034
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x180006550 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18004D070 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C470 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _wil::com_agile_query_IServiceProvider___&__::_1_::dtor$0 @ 0x1800B7891 (_wil--com_agile_query_IServiceProvider___-__--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$0 @ 0x1800DB9A1 (_AgileProfferServiceImpl--RevokeService_--_1_--dtor$0.c)
 *     _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem___AgileProfferServiceImpl::ServiceItem___std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$3 @ 0x1800DCC27 (_std--_Uninit_move_AgileProfferServiceImpl--ServiceItem___AgileProfferServiceImpl--ServiceItem__.c)
 *     _AgileProfferServiceImpl::QueryService_::_1_::dtor$0 @ 0x1800DD7B0 (_AgileProfferServiceImpl--QueryService_--_1_--dtor$0.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@WRL@Microsoft@@UEAA@XZ @ 0x1802C2CD0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U-.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802C2D94 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1802C30E8 (--1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ.c)
 *     ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C3150 (--_E-$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C31E4 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCWRLObjectW_ea_1802C31E4.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
