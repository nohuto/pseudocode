/*
 * XREFs of ?VmBusSendDdiQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callers:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const struct _DXGKARG_QUERYADAPTERINFO *a2)
{
  UINT OutputDataSize; // edi
  unsigned int v5; // edx
  unsigned int v6; // eax
  UINT InputDataSize; // ebx
  __int64 v8; // rbx
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rbx
  unsigned int v13[4]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v14; // [rsp+40h] [rbp-148h] BYREF
  int v15; // [rsp+50h] [rbp-138h]

  OutputDataSize = a2->OutputDataSize;
  v5 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 442);
  if ( a2->Type == DXGKQAITYPE_DRIVERCAPS )
  {
    v6 = v5 < 0x28 ? 584 : 592;
  }
  else
  {
    if ( a2->Type != DXGKQAITYPE_PHYSICALADAPTERCAPS )
    {
      goto LABEL_7;
    }
    v6 = v5 < 0x1B ? 24 : 32;
  }
  if ( v6 < OutputDataSize )
  {
    OutputDataSize = v6;
  }
LABEL_7:
  InputDataSize = a2->InputDataSize;
  v15 = 0;
  v8 = InputDataSize + 40;
  v13[0] = (OutputDataSize + 7) & 0xFFFFFFF8;
  v14 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v14, this, v13[0] + v8, 0LL, 0LL, 0LL);
  v9 = v14;
  if ( (_QWORD)v14 )
  {
    *(_QWORD *)v14 = 0LL;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 20) = 0;
    *(_BYTE *)(v9 + 12) = 0;
    *(_DWORD *)(v9 + 12) &= 0x1FFu;
    *(_DWORD *)(v9 + 16) = 3;
    *(_DWORD *)(v9 + 24) = a2->Type;
    *(_DWORD *)(v9 + 28) = a2->InputDataSize;
    *(_DWORD *)(v9 + 32) = OutputDataSize;
    memmove((void *)(v9 + 36), a2->pInputData, a2->InputDataSize);
    v11 = v9 + v8;
    v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v14,
            (char *)v11,
            v13);
    if ( v10 >= 0 )
    {
      if ( v13[0] >= OutputDataSize )
      {
        switch ( *(_DWORD *)(v9 + 24) )
        {
          case 1:
            *(_DWORD *)(v11 + 48) &= 0x3Fu;
            *(_DWORD *)(v11 + 52) &= ~0x80000000;
            *(_DWORD *)(v11 + 60) &= 0x7Fu;
            *(_DWORD *)(v11 + 64) &= 0xFFFu;
            *(_DWORD *)(v11 + 68) &= 0x3FFFFu;
            *(_DWORD *)(v11 + 576) &= 0x7Fu;
            if ( *(int *)(v11 + 336) > 12544 )
            {
              *(_DWORD *)(v11 + 336) = 12544;
            }
            break;
          case 0xD:
            *(_DWORD *)v11 &= 0x1FFFu;
            *(_DWORD *)(v11 + 20) &= 1u;
            break;
          case 0xF:
            *(_DWORD *)(v11 + 16) &= 0x1FFu;
            break;
        }
        if ( OutputDataSize >= a2->OutputDataSize )
        {
          OutputDataSize = a2->OutputDataSize;
        }
        memmove(a2->pOutputData, (const void *)v11, OutputDataSize);
      }
      else
      {
        v10 = -1073741823;
      }
    }
  }
  else
  {
    v10 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v14);
  return (unsigned int)v10;
}
