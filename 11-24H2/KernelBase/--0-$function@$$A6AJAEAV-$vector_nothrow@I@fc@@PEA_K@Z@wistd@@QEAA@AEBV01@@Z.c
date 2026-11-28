/*
 * XREFs of ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x18011F230
 * Callers:
 *     ??$InitGlobalWithStorage@Vregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@4@AEAV34@AEAV54@AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@4@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@4@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@4@AEAV?$function@$$A6AJI@Z@4@AEAV?$function@$$A6AX_K@Z@4@AEAV?$function@$$A6AJXZ@4@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@4@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@6@34AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@6@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@6@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@6@AEAV?$function@$$A6AJI@Z@6@AEAV?$function@$$A6AX_K@Z@6@AEAV?$function@$$A6AJXZ@6@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@6@@Z @ 0x18011F064 (--$InitGlobalWithStorage@Vregistry_store@fc@@AEAV-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@.c)
 *     ??0registry_store@fc@@QEAA@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@3@01V?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@3@V?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@3@V?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@3@V?$function@$$A6AJI@Z@3@V?$function@$$A6AX_K@Z@3@V?$function@$$A6AJXZ@3@V?$function@$$A6A_NAEBUexperiment@fc@@@Z@3@PEAUHKEY__@@@Z @ 0x18011F274 (--0registry_store@fc@@QEAA@V-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@Z@wistd@@V-$function@.c)
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x18017D53C (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1801803E8 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     __FC_Report @ 0x180181600 (__FC_Report.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
        __int64 a1,
        __int64 a2)
{
  if ( *(_QWORD *)(a2 + 112) )
  {
    *(_QWORD *)(a1 + 112) = a1 + 8;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  }
  else
  {
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  return a1;
}
