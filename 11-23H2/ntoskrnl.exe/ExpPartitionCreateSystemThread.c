/*
 * XREFs of ExpPartitionCreateSystemThread
 * Callers:
 *     ExpCreateWorkerThread
 *     ExpWorkQueueManagerStart
 * Callees:
 *     ExpNodeCreateSystemThread
 */

__int64 __fastcall ExpPartitionCreateSystemThread(
        __int64 a1,
        USHORT *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9)
{
  return ExpNodeCreateSystemThread(a2, 0x1FFFFF, 0LL, *(_QWORD *)(*(_QWORD *)a1 + 120LL), 0LL, a6, a7, a8, a9);
}
