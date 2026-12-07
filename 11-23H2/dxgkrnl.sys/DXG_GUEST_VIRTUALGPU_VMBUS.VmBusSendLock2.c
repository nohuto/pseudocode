/*
 * XREFs of ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 * Callers:
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkLock2Internal
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_LOCK2 *a4,
        unsigned __int8 a5)
{
  D3DKMT_HANDLE hAllocation; // ebx
  volatile signed __int32 *v6; // rdi
  struct _D3DKMT_LOCK2 *v8; // r14
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  _EX_RUNDOWN_REF *v14; // rdx
  struct DXGALLOCATION *v15; // rbx
  int v16; // edi
  signed __int32 v17; // eax
  struct DXGALLOCATION *v18; // rdi
  PVOID v19; // rax
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // r14
  struct _D3DKMT_LOCK2 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdi
  int HostProcess; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r13
  _MDL *v30; // r14
  unsigned int v31; // edi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v33; // eax
  __int64 v34; // rbx
  const wchar_t *v35; // r9
  PMDL Mdl; // rax
  __int64 v37; // rsi
  _MDL *v38; // rdx
  _MDL *v39; // rcx
  __int64 v40; // r8
  _MDL *v41; // rax
  NTSTATUS v42; // eax
  __int64 v43; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v44; // rax
  ULONG Length[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID VirtualAddress; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGALLOCATION *v48; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v50; // [rsp+6Ch] [rbp-94h] BYREF
  struct _D3DKMT_LOCK2 *v51; // [rsp+70h] [rbp-90h]
  _EX_RUNDOWN_REF *v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h]
  _BYTE v54[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v55[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-40h] BYREF
  int v57; // [rsp+D0h] [rbp-30h]
  __int128 v58; // [rsp+1E0h] [rbp+E0h] BYREF
  int v59; // [rsp+1F0h] [rbp+F0h]
  int v60; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int64 v61; // [rsp+308h] [rbp+208h]
  char v62[16]; // [rsp+310h] [rbp+210h] BYREF

  hAllocation = a4->hAllocation;
  v6 = (volatile signed __int32 *)((char *)a2 + 248);
  v51 = a4;
  v8 = a4;
  v48 = 0LL;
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
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v52, v14);
  _InterlockedDecrement(v6 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
  KeLeaveCriticalRegion();
  DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v48, &v52);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v52);
  v15 = v48;
  v16 = -1073741811;
  if ( !v48 )
  {
    WdLogSingleEntry1(3LL, 10881LL);
    goto LABEL_62;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v48 + 1) + 16LL) + 16LL) != *(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) )
  {
    WdLogSingleEntry3(2LL, (__int64)a3, (__int64)v48, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
      (__int64)a3,
      (__int64)v15,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_62;
  }
  *(_QWORD *)Length = *((unsigned int *)v48 + 30);
  if ( !*((_QWORD *)v48 + 13) )
  {
    v53 = *((_QWORD *)v48 + 6);
    v58 = 0LL;
    v59 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v58, this, 0x40u, 0LL, 0LL, 0LL);
    v25 = v58;
    if ( !(_QWORD)v58 )
    {
      v16 = -1073741801;
LABEL_61:
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v58);
      goto LABEL_62;
    }
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_BYTE *)(v25 + 12) = 0;
    *(_DWORD *)(v25 + 12) &= 0x1FFu;
    *(_QWORD *)v25 = 0LL;
    *(_DWORD *)(v25 + 8) = HostProcess;
    *(_QWORD *)(v25 + 16) = 23LL;
    *(_BYTE *)(v25 + 48) = 0;
    *(_QWORD *)(v25 + 52) = 0LL;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v55, a2);
    *(_DWORD *)(v25 + 28) = *((_DWORD *)v15 + 5);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v55);
    *(_DWORD *)(v25 + 24) = *((_DWORD *)a3 + 118);
    *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v25 + 32) = v8->Flags.0;
    if ( a5 )
    {
      *(_BYTE *)(v25 + 48) = 1;
      *(_QWORD *)(v25 + 52) = 0LL;
    }
    v50 = 16;
    v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v58,
            (char *)&v60,
            &v50);
    if ( v16 < 0 || (v16 = -1073741823, v50 < 0x10) || (v16 = v60, v60 < 0) )
    {
LABEL_60:
      WdLogSingleEntry1(2LL, v16);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendLock2 failed: 0x%I64x",
        v16,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_61;
    }
    v29 = v53;
    v30 = 0LL;
    VirtualAddress = 0LL;
    v31 = *(_DWORD *)(v53 + 4);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v28, v27);
    v33 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, ULONG *, int, unsigned int))VirtualMemoryInterface)(
            -1LL,
            &VirtualAddress,
            0LL,
            Length,
            8392704,
            ~(unsigned __int16)(v31 >> 9) & 0x400 | 4u);
    v16 = v33;
    if ( v33 >= 0 )
    {
      Mdl = IoAllocateMdl(0LL, Length[0], 0, 0, 0LL);
      v30 = Mdl;
      if ( !Mdl )
      {
        v37 = 11015LL;
        v16 = -1073741801;
        WdLogSingleEntry3(2LL, *((_QWORD *)this + 9), -1073741801LL, 11015LL);
        this = (DXG_GUEST_VIRTUALGPU_VMBUS *)*((_QWORD *)this + 9);
        v35 = L"Adapter 0x%I64x: Failed to allocate memory for CPU visible buffer, returning 0x%I64x";
        v34 = -1073741801LL;
        goto LABEL_51;
      }
      v38 = Mdl + 1;
      v39 = (_MDL *)(v61 >> 12);
      if ( (unsigned int)(*(_QWORD *)Length >> 12) )
      {
        v40 = (unsigned int)(*(_QWORD *)Length >> 12);
        do
        {
          v41 = v39;
          v39 = (_MDL *)((char *)v39 + 1);
          v38->Next = v41;
          v38 = (_MDL *)((char *)v38 + 8);
          --v40;
        }
        while ( v40 );
      }
      v42 = MmRotatePhysicalView(VirtualAddress, (PSIZE_T)Length, v30, MmToFrameBufferNoCopy, 0LL, 0LL);
      v16 = v42;
      if ( v42 >= 0 )
      {
        *((_DWORD *)v15 + 18) |= 0x80000u;
        *((_QWORD *)v15 + 13) = VirtualAddress;
        *((_QWORD *)v15 + 14) = v61;
        _InterlockedAdd((volatile signed __int32 *)v15 + 24, 1u);
        _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
        _InterlockedAdd(&g_VgpuNumAllocationsLocked, 1u);
        g_VgpuNumLockedBytes += *(_QWORD *)Length;
        v51->pData = VirtualAddress;
        goto LABEL_58;
      }
      v34 = 11030LL;
      this = (DXG_GUEST_VIRTUALGPU_VMBUS *)v42;
      WdLogSingleEntry2(2LL, v42, 11030LL);
      v35 = L"MmRotatePhysicalView failed: 0x%I64x";
    }
    else
    {
      v34 = v33;
      WdLogSingleEntry2(2LL, (__int64)this, v33);
      v35 = L"Adapter 0x%I64x: Failed to allocate memory, returning 0x%I64x";
    }
    v37 = 0LL;
LABEL_51:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v35, (__int64)this, v34, v37, 0LL, 0LL);
    WdLogSingleEntry1(2LL, v16);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendLock2 failed: 0x%I64x", v16, 0LL, 0LL, 0LL, 0LL);
    if ( VirtualAddress )
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x40000) != 0 )
      {
        MmUnmapLockedPages(VirtualAddress, v30);
      }
      else
      {
        v44 = DxgkGetVirtualMemoryInterface((__int64)VirtualAddress, v43);
        (*((void (__fastcall **)(__int64, PVOID *, ULONG *, __int64))v44 + 2))(-1LL, &VirtualAddress, Length, 0x8000LL);
      }
    }
    if ( !v30 )
    {
LABEL_59:
      if ( v16 >= 0 )
      {
        goto LABEL_61;
      }
      goto LABEL_60;
    }
LABEL_58:
    IoFreeMdl(v30);
    goto LABEL_59;
  }
  v17 = _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 24, 1u);
  v18 = v48;
  if ( !v17 && !(*((_BYTE *)v48 + 128) & 1 | ((*((_BYTE *)v48 + 128) & 2) != 0)) )
  {
    _InterlockedAdd(&g_VgpuNumAllocationsUnderCpuAccess, 1u);
    v18 = v48;
  }
  if ( (*((_BYTE *)v18 + 128) & 2) != 0 && (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1776) & 1) != 0 )
  {
    v19 = *(PVOID *)(*((_QWORD *)v15 + 13) + 32LL);
  }
  else
  {
    v20 = *((_BYTE *)v18 + 128);
    if ( (v20 & 1) != 0 )
    {
      v21 = *((_QWORD *)v15 + 13);
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v19 = *(PVOID *)(v21 + 24);
      }
      else
      {
        v19 = MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
      }
    }
    else
    {
      if ( *((_BYTE *)this + 80) && (v20 & 2) == 0 )
      {
        v57 = 0;
        v56 = 0LL;
        DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v56, this, 0x40u, 0LL, 0LL, 0LL);
        v22 = v56;
        *(_DWORD *)(v22 + 8) = DXGPROCESS::GetHostProcess(a2);
        *(_BYTE *)(v22 + 12) = 0;
        *(_DWORD *)(v22 + 12) &= 0x1FFu;
        *(_QWORD *)v22 = 0LL;
        *(_BYTE *)(v22 + 48) = 0;
        *(_QWORD *)(v22 + 52) = 0LL;
        *(_QWORD *)(v22 + 16) = 23LL;
        DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v54, a2);
        *(_DWORD *)(v22 + 28) = *((_DWORD *)v18 + 5);
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v54);
        v23 = v51;
        *(_DWORD *)(v22 + 24) = *((_DWORD *)a3 + 118);
        *(struct _D3DDDICB_LOCK2FLAGS::$8E8E2CD94D4182533FEB50916D5F70D0::$345C9315266921A5615E194C0B7E8CDB *)(v22 + 32) = v23->Flags.0;
        if ( a5 )
        {
          *(_BYTE *)(v22 + 48) = 1;
          *(_QWORD *)(v22 + 52) = 0LL;
        }
        v49 = 16;
        if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                    (struct _KTHREAD **)this,
                    (struct DXGVMBUSMESSAGE *)&v56,
                    v62,
                    &v49) < 0
          || v49 < 0x10 )
        {
          LOBYTE(v24) = 1;
          UnlockParavirtualizedAllocationOnGuest(v18, v24);
          *((_QWORD *)v15 + 13) = 0LL;
          DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v56);
          v16 = -1073741823;
          goto LABEL_62;
        }
        DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v56);
        v8 = v51;
      }
      v19 = (PVOID)*((_QWORD *)v15 + 13);
    }
  }
  v8->pData = v19;
  v16 = 0;
LABEL_62:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v48);
  return (unsigned int)v16;
}
