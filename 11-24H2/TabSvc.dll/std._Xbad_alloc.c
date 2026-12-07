/*
 * XREFs of ?_Xbad_alloc@std@@YAXXZ
 * Callers:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 *     ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn std::_Xbad_alloc(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}
