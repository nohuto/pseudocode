/*
 * XREFs of ?VmBusSendSetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBU_D3DKMT_SETALLOCATIONPRIORITY@@@Z
 * Callers:
 *     ?SetAllocationPriority@DXGDEVICE@@QEAAJPEAU_D3DKMT_SETALLOCATIONPRIORITY@@E@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetResourceUnsafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetAllocationPriority(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        _EX_RUNDOWN_REF *a3,
        const struct _D3DKMT_SETALLOCATIONPRIORITY *a4)
{
  int v6; // edi
  int v7; // r14d
  size_t v8; // r15
  UINT AllocationCount; // eax
  unsigned int v11; // r12d
  struct DXGKVMB_COMMAND_BASE *v12; // r14
  int v13; // eax
  char *v14; // r13
  D3DKMT_HANDLE hResource; // r8d
  const UINT *pPriorities; // rdx
  ULONG64 v17; // rcx
  const D3DKMT_HANDLE *phAllocationList; // rdx
  __int64 v19; // r14
  _EX_RUNDOWN_REF *v20; // [rsp+30h] [rbp-198h] BYREF
  _EX_RUNDOWN_REF *v21; // [rsp+38h] [rbp-190h] BYREF
  struct DXGPROCESS *v22; // [rsp+40h] [rbp-188h]
  struct DXG_VMBUS_CHANNEL_BASE *v23; // [rsp+48h] [rbp-180h]
  void *v24; // [rsp+50h] [rbp-178h]
  _BYTE v25[24]; // [rsp+58h] [rbp-170h] BYREF
  struct DXGKVMB_COMMAND_BASE *v26[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-148h]

  v20 = a3;
  v22 = a2;
  v23 = this;
  v6 = -1073741811;
  v7 = 40;
  v8 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0;
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) <= 0x10u )
  {
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v26);
    return 0LL;
  }
  AllocationCount = a4->AllocationCount;
  if ( AllocationCount <= 0x20000 )
  {
    if ( a4->hResource )
    {
      v11 = 1;
    }
    else
    {
      if ( !AllocationCount )
      {
        goto LABEL_27;
      }
      v8 = AllocationCount;
      v7 = v8 * 4 + 40;
      v11 = AllocationCount;
    }
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v26, v23, v11 * 4 + v7, 0LL, 0LL, 0LL);
    v12 = v26[0];
    if ( !v26[0] )
    {
      v6 = -1073741801;
LABEL_28:
      WdLogSingleEntry1(3LL, v6);
      goto LABEL_29;
    }
    v13 = *((_DWORD *)a2 + 126);
    *(_QWORD *)v26[0] = 0LL;
    *((_DWORD *)v12 + 2) = v13;
    *((_BYTE *)v12 + 12) = 0;
    *((_DWORD *)v12 + 3) &= 0x1FFu;
    *((_DWORD *)v12 + 4) = 59;
    *((_DWORD *)v12 + 5) = 0;
    *((_DWORD *)v12 + 6) = v20[59].Count;
    *((_DWORD *)v12 + 8) = a4->AllocationCount;
    v14 = (char *)v12 + 40;
    v24 = (char *)v12 + v8 * 4 + 40;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v25, v22);
    hResource = a4->hResource;
    if ( hResource )
    {
      DXGPROCESS::GetResourceUnsafe((__int64)v22, (DXGRESOURCEREFERENCE *)&v21, hResource);
      if ( !v21 )
      {
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v21);
LABEL_13:
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v25);
        goto LABEL_27;
      }
      *((_DWORD *)v12 + 7) = HIDWORD(v21[2].Ptr);
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v21);
    }
    else
    {
      phAllocationList = a4->phAllocationList;
      if ( &phAllocationList[v8] < phAllocationList || (unsigned __int64)&phAllocationList[v8] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove((char *)v12 + 40, phAllocationList, v8 * 4);
      v19 = 0LL;
      if ( a4->AllocationCount )
      {
        while ( 1 )
        {
          DXGPROCESS::GetAllocationUnsafe((__int64)v22, (DXGALLOCATIONREFERENCE *)&v20, *(_DWORD *)&v14[4 * v19]);
          if ( !v20 )
          {
            break;
          }
          *(_DWORD *)&v14[4 * v19] = HIDWORD(v20[2].Ptr);
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
          v19 = (unsigned int)(v19 + 1);
          if ( (unsigned int)v19 >= a4->AllocationCount )
          {
            goto LABEL_15;
          }
        }
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v20);
        goto LABEL_13;
      }
    }
LABEL_15:
    pPriorities = a4->pPriorities;
    v17 = (ULONG64)&pPriorities[v11];
    if ( v17 < (unsigned __int64)pPriorities || v17 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v24, pPriorities, v11 * 4);
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v25);
    v6 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
           (struct _KTHREAD **)v23,
           (unsigned __int8 *)v26[1],
           v26[0],
           v27);
  }
LABEL_27:
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
LABEL_29:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v26);
  return (unsigned int)v6;
}
