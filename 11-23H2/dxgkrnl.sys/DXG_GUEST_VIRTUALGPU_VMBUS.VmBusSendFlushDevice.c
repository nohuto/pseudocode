/*
 * XREFs of ?VmBusSendFlushDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGDEVICE@@W4DXGDEVICE_FLUSHSCHEDULER_REASON@@@Z
 * Callers:
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushDevice(
        struct DXG_VMBUS_CHANNEL_BASE *a1,
        __int64 a2,
        int a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rcx
  unsigned int v7; // ebx
  int v8; // r8d
  int v9; // edx
  struct DXGKVMB_COMMAND_BASE *v11[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-128h]

  v12 = 0;
  *(_OWORD *)v11 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v11, a1, 0x20u, 0LL, 0LL, 0LL);
  v6 = v11[0];
  if ( v11[0] )
  {
    v8 = *(_DWORD *)(a2 + 472);
    v9 = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 504LL);
    *(_QWORD *)v11[0] = 0LL;
    *((_DWORD *)v6 + 5) = 0;
    *((_BYTE *)v6 + 12) = 0;
    *((_DWORD *)v6 + 3) &= 0x1FFu;
    *((_DWORD *)v6 + 2) = v9;
    *((_DWORD *)v6 + 4) = 42;
    *((_DWORD *)v6 + 6) = v8;
    *((_DWORD *)v6 + 7) = a3;
    v7 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           (struct _KTHREAD **)a1,
           (unsigned __int8 *)v11[1],
           v11[0],
           v12);
  }
  else
  {
    v7 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v11);
  return v7;
}
