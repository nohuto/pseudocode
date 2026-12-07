/*
 * XREFs of ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall VIDMM_DEVICE::Yield(VIDMM_DEVICE *this, struct VIDMM_DEVICE *a2)
{
  unsigned int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  _QWORD *v10; // rax

  v3 = *((_DWORD *)this + 15) & 7;
  *((_QWORD *)this + 31) = a2;
  if ( v3 != 2 )
  {
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        VIDMM_DEVICE::SuspendPagingQueues(this);
      }
    }
    else
    {
      VIDMM_DEVICE::SuspendSchedulerDevice(this);
      VIDMM_DEVICE::SuspendPagingQueues(this);
      *((_QWORD *)this + 30) = *((_QWORD *)this + 29) - SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    }
    VIDMM_DEVICE::MoveToPenaltyBoxBand((__int64)this, 2);
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0pq_EtwWriteTransfer(v5, &EventVidMmSuspendDevice, v6, *((_QWORD *)this + 3), 2);
    }
  }
  VIDMM_DEVICE::FaultAllAllocations(this);
  v9 = *((_QWORD *)a2 + 29);
  *((_QWORD *)this + 28) = v9;
  if ( g_IsInternalReleaseOrDbg )
  {
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
    v10[3] = this;
    v10[4] = *((_QWORD *)this + 31);
    v7 = v3;
    v10[5] = v3;
    v10[6] = 3LL;
    v10[7] = v9;
  }
  if ( (byte_1C0076A42 & 0x40) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(
      v7,
      &EventVidMmYieldDevice,
      v8,
      *((_QWORD *)this + 3),
      *((_QWORD *)a2 + 3),
      v9 - *(_DWORD *)(*(_QWORD *)this + 4632LL));
  }
}
