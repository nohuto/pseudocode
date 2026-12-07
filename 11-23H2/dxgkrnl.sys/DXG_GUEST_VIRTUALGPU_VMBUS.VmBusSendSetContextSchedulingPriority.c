/*
 * XREFs of ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 * Callers:
 *     DxgkSetContextInProcessSchedulingPriority
 *     DxgkSetContextSchedulingPriority
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGCONTEXT *a3,
        int a4,
        unsigned __int8 a5)
{
  struct DXGKVMB_COMMAND_BASE *v9; // rbx
  unsigned int v10; // ebx
  int HostProcess; // eax
  struct DXGKVMB_COMMAND_BASE *v13[2]; // [rsp+30h] [rbp-148h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-138h]

  v14 = 0;
  *(_OWORD *)v13 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v13, this, 0x28u, 0LL, 0LL, 0LL);
  v9 = v13[0];
  if ( v13[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_QWORD *)v9 = 0LL;
    *((_DWORD *)v9 + 5) = 0;
    *((_BYTE *)v9 + 12) = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_DWORD *)v9 + 2) = HostProcess;
    *((_DWORD *)v9 + 4) = 33;
    *((_DWORD *)v9 + 6) = *((_DWORD *)a3 + 7);
    *((_BYTE *)v9 + 32) = a5;
    *((_DWORD *)v9 + 7) = a4;
    v10 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v13[1],
            v13[0],
            v14);
  }
  else
  {
    v10 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v13);
  return v10;
}
