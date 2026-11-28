/*
 * XREFs of ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008968C
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008A91C (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801291F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x180145F48 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x180155DE0 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     std::_Func_impl_no_alloc__lambda_288a7ee6a5a086331a6ece7e595676dc__void_::_Copy @ 0x1801E1230 (std--_Func_impl_no_alloc__lambda_288a7ee6a5a086331a6ece7e595676dc__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_::_Copy @ 0x1801E1270 (std--_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_a6ec1c60e9026a6256f43a8a6f4272e7__void_::_Copy @ 0x1801E12D0 (std--_Func_impl_no_alloc__lambda_a6ec1c60e9026a6256f43a8a6f4272e7__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_::_Copy @ 0x1801E1330 (std--_Func_impl_no_alloc__lambda_c3b8ab8b0f72fcdc4d89fc7b38d61bc7__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_fec15294a4fcd0b0e790e8dc8c962681__void_::_Copy @ 0x1801E13C0 (std--_Func_impl_no_alloc__lambda_fec15294a4fcd0b0e790e8dc8c962681__void_--_Copy.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180214A20 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024121C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x18027EE0C (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1802A118C (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 * Callees:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x1800896AC (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const struct JsonBuilder *a2)
{
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(this, a2);
  return this;
}
