/*
 * XREFs of VidSchiDrainContextFromWorkerThread
 * Callers:
 *     VidSchiCleanupPacket_PriorityTable
 * Callees:
 *     VidSchiProcessPrimariesTerminationList
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSubmitQueueCommand
 */

void __fastcall VidSchiDrainContextFromWorkerThread(__int64 a1)
{
  __int64 v1; // rax
  __int64 i; // rdi
  union _LARGE_INTEGER *v4; // rax
  struct VIDMM_DEVICE *v5; // rdx
  __int64 v6; // r8
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  v7 = 0;
  for ( i = *(_QWORD *)(v1 + 24); ; VidSchiProcessPrimariesTerminationList(i) )
  {
    v4 = (union _LARGE_INTEGER *)VidSchiReadCommandFromContextQueue(a1, 0, &v7);
    if ( !v4 )
    {
      break;
    }
    VidSchiSubmitQueueCommand(v4, v5, v6);
  }
  VidSchiSetTransferContextRunningTime(a1, 0LL, 0);
}
