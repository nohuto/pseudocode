/*
 * XREFs of ?VmBusSendCreateProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateProcess(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        const struct _UNICODE_STRING *a3)
{
  unsigned int v3; // edi
  struct DXGKVMB_COMMAND_BASE *v7; // rbx
  HANDLE CurrentProcessId; // rax
  size_t Length; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 CurrentProcess; // rax
  unsigned int v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-A0h]
  char v17[8]; // [rsp+170h] [rbp+70h] BYREF

  v3 = 0;
  v16 = 0;
  *(_OWORD *)v15 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v15, this, 0x238u, 0LL, 0LL, 0LL);
  v7 = v15[0];
  if ( v15[0] )
  {
    CurrentProcessId = PsGetCurrentProcessId();
    *((_BYTE *)v7 + 12) = 1;
    Length = 520LL;
    *((_DWORD *)v7 + 3) &= 0x1FFu;
    *((_QWORD *)v7 + 4) = CurrentProcessId;
    *(_QWORD *)v7 = 0LL;
    *((_DWORD *)v7 + 2) = 0;
    *((_QWORD *)v7 + 2) = 1000LL;
    *((_QWORD *)v7 + 3) = a2;
    *((_BYTE *)v7 + 562) = 0;
    *(_DWORD *)((char *)v7 + 563) = 0;
    *((_BYTE *)v7 + 567) = 0;
    if ( a3->Length <= 0x208u )
    {
      Length = a3->Length;
    }
    memmove((char *)v7 + 40, a3->Buffer, Length);
    *((_WORD *)v7 + (Length >> 1) + 20) = 0;
    *((_BYTE *)v7 + 562) ^= (*((_BYTE *)a2 + 424) ^ *((_BYTE *)v7 + 562)) & 1;
    v10 = *((_DWORD *)a2 + 106) >> 2;
    LOBYTE(v10) = *((_BYTE *)v7 + 562) ^ (*((_BYTE *)v7 + 562) ^ (2 * v10)) & 2;
    *((_BYTE *)v7 + 562) = v10;
    v11 = *((_DWORD *)a2 + 106) >> 5;
    LOBYTE(v11) = v10 ^ (v10 ^ (8 * v11)) & 8;
    *((_BYTE *)v7 + 562) = v11;
    *((_BYTE *)v7 + 562) = v11 ^ (v11 ^ *((_DWORD *)a2 + 106) & 0xF0) & 0x10;
    CurrentProcess = PsGetCurrentProcess(v10, v11);
    v14[0] = 8;
    *((_BYTE *)v7 + 562) = (PsGetProcessWow64Process(CurrentProcess) != 0 ? 4 : 0) | *((_BYTE *)v7 + 562) & 0xFB;
    if ( (int)DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
                (struct _KTHREAD **)this,
                (unsigned __int8 *)v15[1],
                v15[0],
                v16,
                v17,
                v14) >= 0
      && v14[0] >= 4 )
    {
      v3 = *(_DWORD *)v17;
    }
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v15);
  return v3;
}
