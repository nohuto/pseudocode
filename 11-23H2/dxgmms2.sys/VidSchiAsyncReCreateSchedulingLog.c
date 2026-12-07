/*
 * XREFs of ?VidSchiAsyncReCreateSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     VidSchCaptureLogs
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ?VidSchiQueueAsyncOperation@@YAJPEAU_VIDSCH_NODE@@W4VIDSCH_ASYNC_OPERATION_TYPE@@PEATVIDSCH_ASYNC_OPERATION_DATA@@@Z
 */

void __fastcall VidSchiAsyncReCreateSchedulingLog(struct _VIDSCH_NODE *a1)
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v1 = a1;
  *((_QWORD *)&v1 + 1) = (byte_1C0076A43 & 2) != 0 ? 0x2000 : 2048;
  VidSchiQueueAsyncOperation((__int64)a1, DWORD2(v1), &v1);
}
