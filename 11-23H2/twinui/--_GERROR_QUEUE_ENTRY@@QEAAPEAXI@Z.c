/*
 * XREFs of ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801D71D0
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D726C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801D7FB0 (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ??1ERROR_QUEUE_ENTRY@@QEAA@XZ @ 0x1801D7114 (--1ERROR_QUEUE_ENTRY@@QEAA@XZ.c)
 */

ERROR_QUEUE_ENTRY *__fastcall ERROR_QUEUE_ENTRY::`scalar deleting destructor'(ERROR_QUEUE_ENTRY *this)
{
  ERROR_QUEUE_ENTRY::~ERROR_QUEUE_ENTRY(this);
  operator delete(this);
  return this;
}
