/*
 * XREFs of ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x180093F20
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B924 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_89cb059e22bf40f43260dfecfb895022__void_::_Copy @ 0x1801D5D00 (std--_Func_impl_no_alloc__lambda_89cb059e22bf40f43260dfecfb895022__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_::_Copy @ 0x1801D5D40 (std--_Func_impl_no_alloc__lambda_8a2f8c2fd951f3caf2a07650c59c6ca0__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_97689146368c212bf13914890d428ec4__void_::_Copy @ 0x1801D5D80 (std--_Func_impl_no_alloc__lambda_97689146368c212bf13914890d428ec4__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_aa02f2e0cccf4050acf4853735936d78__void_::_Copy @ 0x1801D5DC0 (std--_Func_impl_no_alloc__lambda_aa02f2e0cccf4050acf4853735936d78__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_fea0886ea8134c4cda1ecb152087daba__void_::_Copy @ 0x1801D5E90 (std--_Func_impl_no_alloc__lambda_fea0886ea8134c4cda1ecb152087daba__void_--_Copy.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x1801DC850 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18020B910 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180237200 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x180093F40 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const struct JsonBuilder *a2)
{
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(this, a2);
  return this;
}
