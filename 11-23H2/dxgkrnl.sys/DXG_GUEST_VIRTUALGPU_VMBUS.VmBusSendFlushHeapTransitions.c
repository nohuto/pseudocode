/*
 * XREFs of ?VmBusSendFlushHeapTransitions@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJXZ
 * Callers:
 *     DxgkFlushHeapTransitions
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushHeapTransitions(DXG_GUEST_VIRTUALGPU_VMBUS *this)
{
  struct DXGKVMB_COMMAND_BASE *v2; // rax
  __int64 v3; // rdi
  int v4; // eax
  struct DXGKVMB_COMMAND_BASE *v6[2]; // [rsp+50h] [rbp-138h] BYREF
  unsigned int v7; // [rsp+60h] [rbp-128h]

  v7 = 0;
  *(_OWORD *)v6 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v6, this, 0x18u, 0LL, 0LL, 0LL);
  v2 = v6[0];
  if ( v6[0] )
  {
    *(_QWORD *)v6[0] = 0LL;
    *((_DWORD *)v2 + 2) = 0;
    *((_DWORD *)v2 + 5) = 0;
    *((_BYTE *)v2 + 12) = 0;
    *((_DWORD *)v2 + 3) &= 0x1FFu;
    *((_DWORD *)v2 + 4) = 37;
    v4 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           (struct _KTHREAD **)this,
           (unsigned __int8 *)v6[1],
           v6[0],
           v7);
    v3 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(2LL, v4);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendFlushHeapTransitions failed: 0x%I64x",
        v3,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    LODWORD(v3) = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v6);
  return (unsigned int)v3;
}
