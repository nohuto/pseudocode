/*
 * XREFs of ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callees:
 *     ??1?$task_completion_event@E@Concurrency@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(void *Block)
{
  Concurrency::task_completion_event<unsigned char>::~task_completion_event<unsigned char>((__int64)Block);
  operator delete(Block);
  return Block;
}
