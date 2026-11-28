/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800FAF84
 * Callers:
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180052778 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800FA988 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ??$?0V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@1@AEBVtask_options@1@@Z @ 0x1800FA9D4 (--$-0V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurre.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1800FAF1C (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x1800FC3D4 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801122A8 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180168514 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x18016EB9C (--1-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@PEAXV?$allocator@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180178434 (--1-$_Tidy_guard@V-$vector@PEAXV-$allocator@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019EE48 (--1ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E9330 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801FAED0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180219CF8 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18026DD9C (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x18026DEB4 (-StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$basic_st.c)
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1802A780C (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1802A7884 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802A8978 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 *     ??0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@5@@Z @ 0x1802B5BA0 (--0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV-$map@U-$pair@.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B6130 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B651C (--1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1802B89F4 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
