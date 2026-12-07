/*
 * XREFs of ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 * Callers:
 *     ?AddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIIIHII@Z
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?RemoveCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIII@Z
 *     NtDCompositionCreateAndBindSharedSection
 *     NtDCompositionGetDeletedResources
 *     NtDCompositionGetFrameIdFromBatchId
 *     NtDCompositionNotifySuperWetInkWork
 *     NtDCompositionReleaseAllResources
 *     NtDCompositionSetChannelCommitCompletionEvent
 *     NtDCompositionSetChannelConnectionId
 *     NtDCompositionSetDebugCounter
 *     NtDCompositionSuspendAnimations
 *     NtDCompositionSynchronize
 *     NtDCompositionTelemetrySetApplicationId
 *     NtDCompositionWaitForChannel
 *     NtVisualCaptureBits
 * Callees:
 *     ?ReferenceHandleAndLock@CChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ReferenceHandleAndLock(
        __int64 a1,
        struct DirectComposition::CApplicationChannel **a2,
        __int64 a3)
{
  int v4; // edi
  struct DirectComposition::CApplicationChannel *v5; // rbx
  struct DirectComposition::CChannel *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = DirectComposition::CChannel::ReferenceHandleAndLock(a1, &v7, a3);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( (*(unsigned int (__fastcall **)(struct DirectComposition::CChannel *))(*(_QWORD *)v7 + 8LL))(v7) == 1 )
    {
      *a2 = v5;
    }
    else
    {
      v4 = -1073741811;
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v5)(v5);
    }
  }
  return (unsigned int)v4;
}
