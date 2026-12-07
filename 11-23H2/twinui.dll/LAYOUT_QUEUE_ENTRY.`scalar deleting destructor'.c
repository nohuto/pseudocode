/*
 * XREFs of ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callees:
 *     ??1LAYOUT_QUEUE_ENTRY@@QEAA@XZ
 */

LAYOUT_QUEUE_ENTRY *__fastcall LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(LAYOUT_QUEUE_ENTRY *this)
{
  LAYOUT_QUEUE_ENTRY::~LAYOUT_QUEUE_ENTRY(this);
  operator delete((__int64)this);
  return this;
}
