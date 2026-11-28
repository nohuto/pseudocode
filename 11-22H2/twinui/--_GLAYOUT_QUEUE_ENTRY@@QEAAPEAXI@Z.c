/*
 * XREFs of ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801D7770
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801D7AA0 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801D7C50 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801D7E54 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801D8568 (-_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPP.c)
 * Callees:
 *     ??1LAYOUT_QUEUE_ENTRY@@QEAA@XZ @ 0x1801D76C4 (--1LAYOUT_QUEUE_ENTRY@@QEAA@XZ.c)
 */

LAYOUT_QUEUE_ENTRY *__fastcall LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(LAYOUT_QUEUE_ENTRY *this)
{
  LAYOUT_QUEUE_ENTRY::~LAYOUT_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
