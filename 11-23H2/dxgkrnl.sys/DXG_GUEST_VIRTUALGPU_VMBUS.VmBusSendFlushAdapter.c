/*
 * XREFs of ?VmBusSendFlushAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@I@Z
 * Callers:
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushAdapter(struct DXG_VMBUS_CHANNEL_BASE *a1, int a2, int a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rcx
  unsigned int v7; // ebx
  int v8; // edx
  struct DXGKVMB_COMMAND_BASE *v10[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-128h]

  v11 = 0;
  *(_OWORD *)v10 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v10, a1, 0x28u, 0LL, 0LL, 0LL);
  v6 = v10[0];
  if ( v10[0] )
  {
    v8 = *(_DWORD *)(*((_QWORD *)a1 + 9) + 4560LL);
    *(_QWORD *)v10[0] = 0LL;
    *((_DWORD *)v6 + 2) = 0;
    *((_DWORD *)v6 + 5) = 0;
    *((_BYTE *)v6 + 12) = 0;
    *((_DWORD *)v6 + 3) &= 0x1FFu;
    *((_DWORD *)v6 + 4) = 43;
    *((_DWORD *)v6 + 6) = v8;
    *((_DWORD *)v6 + 7) = a2;
    *((_DWORD *)v6 + 8) = a3;
    v7 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           (struct _KTHREAD **)a1,
           (unsigned __int8 *)v10[1],
           v10[0],
           v11);
  }
  else
  {
    v7 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v10);
  return v7;
}
