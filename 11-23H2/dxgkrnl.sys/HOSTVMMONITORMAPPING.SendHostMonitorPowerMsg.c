/*
 * XREFs of ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 * Callers:
 *     MonitorEnableDisableMonitor
 * Callees:
 *     ?VmBusSendHostMonitorPower@DXG_HOST_GLOBAL_VMBUS@@SAJPEAXU_LUID@@IE@Z
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

void __fastcall HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(KSPIN_LOCK *this, struct _LUID a2, int a3, char a4)
{
  char *v4; // rdi
  HOSTVMMONITORMAPPING *v9; // rsi
  HOSTVMMONITORMAPPING *v10; // rdi
  int v11; // r8d
  DXG_VMBUS_CHANNEL_BASE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-78h]
  char *v16; // [rsp+48h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  char v18; // [rsp+68h] [rbp-30h]
  LONG HighPart; // [rsp+ACh] [rbp+14h]

  HighPart = a2.HighPart;
  v4 = (char *)(this + 2);
  v18 = 0;
  v16 = (char *)(this + 2);
  KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
  *((_QWORD *)v4 + 1) = KeGetCurrentThread();
  v9 = (HOSTVMMONITORMAPPING *)*this;
  v18 = 1;
  if ( v9 == (HOSTVMMONITORMAPPING *)this )
  {
    goto LABEL_2;
  }
  do
  {
    v10 = v9;
    v9 = *(HOSTVMMONITORMAPPING **)v9;
    if ( *((_DWORD *)v10 + 4) == a2.LowPart && *((_DWORD *)v10 + 5) == HighPart )
    {
      v11 = *((_DWORD *)v10 + 6);
      if ( v11 == a3 || a3 == -1 )
      {
        v12 = (DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)v10 + 4);
        if ( v12 && *((_DWORD *)v10 + 10) >= 0x25u )
        {
          DXG_HOST_GLOBAL_VMBUS::VmBusSendHostMonitorPower(v12, a2, v11, a4);
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000) != 0 )
          {
            LODWORD(v15) = *((_DWORD *)v10 + 6);
            McTemplateK0xqpp_EtwWriteTransfer(
              v13,
              &RemoteMonitorVSyncTrigger,
              v14,
              *((_QWORD *)v10 + 2),
              v15,
              *((_QWORD *)v10 + 6),
              *((_QWORD *)v10 + 4));
          }
        }
      }
    }
  }
  while ( v9 != (HOSTVMMONITORMAPPING *)this );
  if ( v18 )
  {
LABEL_2:
    v18 = 0;
    *((_QWORD *)v16 + 1) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
