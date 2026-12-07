/*
 * XREFs of ?VmBusQueryClockCalibration@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryClockCalibration(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  struct DXGPROCESS *Current; // rax
  int ClockCalibrationInternal; // eax
  struct VMBPACKETCOMPLETION__ *v10; // rcx
  _BYTE v11[8]; // [rsp+50h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-40h]
  int v13; // [rsp+60h] [rbp-38h]
  _OWORD v14[2]; // [rsp+68h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 1;
  v13 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v7 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
    if ( v7 )
    {
      memset(v14, 0, sizeof(v14));
      Current = DXGPROCESS::GetCurrent(v6, v5);
      if ( Current )
      {
        ClockCalibrationInternal = DxgkQueryClockCalibrationInternal(
                                     Current,
                                     (struct _D3DKMT_QUERYCLOCKCALIBRATION *)(v7 + 24),
                                     *(struct DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL));
        v10 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
        LODWORD(v14[0]) = ClockCalibrationInternal;
        *(_OWORD *)((char *)v14 + 4) = *(_OWORD *)(v7 + 36);
        *(_QWORD *)((char *)&v14[1] + 4) = *(_QWORD *)(v7 + 52);
        HIDWORD(v14[1]) = *(_DWORD *)(v7 + 60);
        VmBusCompletePacket(v10, v14, 0x20u);
        goto LABEL_4;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 3267LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3267LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = 0;
LABEL_4:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
  return v3;
}
