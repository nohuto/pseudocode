/*
 * XREFs of ?VmBusSendIsSyncObjectSignaled@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGSYNCOBJECT@@IPEAE@Z
 * Callers:
 *     ?IsFenceObjectSignaled@@YAJIPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAH@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsSyncObjectSignaled(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGSYNCOBJECT *a3,
        int a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // ebx
  struct DXGKVMB_COMMAND_BASE *v10; // rsi
  int HostHandle; // edx
  int v12; // eax
  int v13; // eax
  struct DXGKVMB_COMMAND_BASE *v15[2]; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-148h]

  v5 = 0;
  v16 = 0;
  *(_OWORD *)v15 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v15, this, 0x20u, 0LL, 0LL, 0LL);
  v10 = v15[0];
  if ( v15[0] )
  {
    HostHandle = DXGSYNCOBJECT::GetHostHandle(a3, a4);
    v12 = *((_DWORD *)a2 + 126);
    *((_BYTE *)v10 + 12) = 0;
    *((_DWORD *)v10 + 3) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = v12;
    *((_QWORD *)v10 + 2) = 46LL;
    *((_DWORD *)v10 + 6) = HostHandle;
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v15[1],
            v15[0],
            v16);
    if ( v13 < 0 )
    {
      if ( v13 == -1071775484 )
      {
        *a5 = 0;
      }
      else
      {
        v5 = v13;
      }
    }
    else
    {
      *a5 = 1;
    }
  }
  else
  {
    v5 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v15);
  return v5;
}
