/*
 * XREFs of ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkLock2
 *     DxgkUnlock2Internal
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendUnlock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_UNLOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  __int64 v6; // rdi
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  struct DXGALLOCATION *v15; // rbx
  __int64 v16; // rdx
  struct DXGKVMB_COMMAND_BASE *v17; // rcx
  int v18; // eax
  struct DXGALLOCATION *v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v22; // [rsp+70h] [rbp-90h]

  hAllocation = a4->hAllocation;
  v6 = (__int64)a2 + 248;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
  v11 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)a2 + 74) )
  {
    goto LABEL_7;
  }
  v12 = *((_QWORD *)a2 + 35);
  if ( ((hAllocation >> 25) & 0x60) != (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  if ( v13 != 5 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v14 = 0LL;
    goto LABEL_8;
  }
  v14 = *(_EX_RUNDOWN_REF **)(v12 + 16LL * v11);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)v20, v14);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 16));
  ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  v15 = v20[0];
  LODWORD(v6) = -1073741811;
  if ( v20[0] )
  {
    v16 = *(_QWORD *)(*((_QWORD *)v20[0] + 1) + 16LL);
    if ( *(_QWORD *)(v16 + 16) == *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
    {
      if ( *((_DWORD *)v20[0] + 24)
        && _InterlockedExchangeAdd((volatile signed __int32 *)v20[0] + 24, 0xFFFFFFFF) == 1
        && (*((_BYTE *)v15 + 128) & 3) == 0 )
      {
        _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
        if ( !*((_BYTE *)this + 80) )
        {
          LOBYTE(v16) = 1;
          UnlockParavirtualizedAllocationOnGuest(v20[0], v16);
        }
        v22 = 0;
        *(_OWORD *)v21 = 0LL;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v21, this, 0x28u, 0LL, 0LL, 0LL);
        v17 = v21[0];
        if ( v21[0] )
        {
          *((_DWORD *)v21[0] + 2) = *((_DWORD *)a2 + 126);
          *((_BYTE *)v17 + 12) = 0;
          *((_DWORD *)v17 + 3) &= 0x1FFu;
          *((_BYTE *)v17 + 32) = a5;
          *(_QWORD *)v17 = 0LL;
          *((_QWORD *)v17 + 2) = 24LL;
          *((_DWORD *)v17 + 7) = *((_DWORD *)v15 + 5);
          *((_DWORD *)v17 + 6) = *((_DWORD *)a3 + 118);
          v18 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
                  (struct _KTHREAD **)this,
                  (unsigned __int8 *)v21[1],
                  v21[0],
                  v22);
          v6 = v18;
          if ( v18 < 0 )
          {
            WdLogSingleEntry1(2LL, v18);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"VmBusSendUnlock2 failed: 0x%I64x",
              v6,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          LODWORD(v6) = -1073741801;
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v21);
      }
      else
      {
        LODWORD(v6) = 0;
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v20[0], -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)a3,
        (__int64)v20[0],
        -1073741811LL,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a4->hAllocation);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation handle: 0x%I64x",
      a4->hAllocation,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v20);
  return (unsigned int)v6;
}
