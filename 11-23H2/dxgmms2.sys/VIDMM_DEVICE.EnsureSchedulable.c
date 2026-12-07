/*
 * XREFs of ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 * Callers:
 *     ?AppendReadyPacket@VIDMM_PAGING_QUEUE@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?Flush@VIDMM_PAGING_QUEUE@@QEAAXXZ
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?SuspendResume@VIDMM_DEVICE@@QEAAX_N0@Z
 *     VidSchFlushDevice
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchSignalSyncObjectsFromGpu
 * Callees:
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_DEVICE::EnsureSchedulable(VIDMM_DEVICE *this, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( !a2 || *((_BYTE *)this + 56) )
  {
    v3 = *(_QWORD *)this;
    *((_BYTE *)this + 56) = 1;
    v4 = v3 + 44512;
    if ( v4 && *(struct _KTHREAD **)(v4 + 8) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        v8,
        262146LL,
        v9,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0) )
    {
      if ( bTracingEnabled )
      {
        v7 = *(_DWORD *)(v4 + 24);
        if ( v7 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v5, (const EVENT_DESCRIPTOR *)"g", v6, v7);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
    }
    *(_QWORD *)(v4 + 8) = KeGetCurrentThread();
    if ( (*((_DWORD *)this + 15) & 7) == 4 )
    {
      VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock((__int64)this, 3);
      KeSetEvent(*(PRKEVENT *)(**(_QWORD **)this + 176LL), 0, 0);
    }
    *(_QWORD *)(v4 + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
  }
}
