/*
 * XREFs of ??1?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@QEAA@XZ @ 0x1801E1BA0
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E12A8 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvider@tld@@U-$defa.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18020B670 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@V-$unique_ptr@VProvid.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$1 @ 0x180321E26 (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1Provider@tld@@QEAA@XZ @ 0x1801E1D30 (--1Provider@tld@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tld::Provider>::~unique_ptr<tld::Provider>(tld::Provider **a1)
{
  tld::Provider *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    tld::Provider::~Provider(*a1);
    operator delete(v1);
  }
}
