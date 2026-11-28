/*
 * XREFs of ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180002DE0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180073DC8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ??0registry_store@fc@@QEAA@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@3@01V?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@3@V?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@3@V?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@3@V?$function@$$A6AJI@Z@3@V?$function@$$A6AX_K@Z@3@V?$function@$$A6AJXZ@3@V?$function@$$A6A_NAEBUexperiment@fc@@@Z@3@PEAUHKEY__@@@Z @ 0x1800E3124 (--0registry_store@fc@@QEAA@V-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@Z@wistd@@V-$function@.c)
 *     ??1?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ @ 0x1800E3550 (--1-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ.c)
 *     ??1registry_store@fc@@QEAA@XZ @ 0x1800E35FC (--1registry_store@fc@@QEAA@XZ.c)
 *     ??R?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEBAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@1@@Z @ 0x1800E3A08 (--R-$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEB.c)
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E61D4 (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x1800E70C8 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 *     ?report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z @ 0x1800E8420 (-report@details@fc@@YAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E9D34 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 *     FC_Initialize @ 0x1800EA488 (FC_Initialize.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
