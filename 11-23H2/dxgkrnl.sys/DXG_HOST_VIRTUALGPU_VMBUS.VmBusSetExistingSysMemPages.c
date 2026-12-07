/*
 * XREFs of ?VmBusSetExistingSysMemPages@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemPages(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  char v6; // bl
  struct _KTHREAD **Current; // rax
  unsigned int v8; // edx
  struct _KTHREAD **v9; // r13
  struct DXGDEVICE *v10; // rdi
  int v11; // ebx
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned int v14; // r12d
  unsigned int v15; // eax
  struct _KTHREAD *v16; // r8
  int v17; // ecx
  _EX_RUNDOWN_REF *v18; // rdx
  ULONG_PTR Count; // rdx
  struct DXGDEVICE *v20; // r13
  _QWORD *v21; // r10
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v24; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGDEVICE *v25; // [rsp+68h] [rbp-A0h] BYREF
  struct DXGDEVICE *v26; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v27[16]; // [rsp+78h] [rbp-90h] BYREF
  char v28[8]; // [rsp+88h] [rbp-80h] BYREF
  PULONG_PTR PushLock; // [rsp+90h] [rbp-78h]
  int v30; // [rsp+98h] [rbp-70h]
  char v31[8]; // [rsp+A8h] [rbp-60h] BYREF
  char v32[64]; // [rsp+B0h] [rbp-58h] BYREF
  char v33[88]; // [rsp+F0h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v30 = 1;
  if ( !*(_BYTE *)(v2 + 173) )
  {
    WdLogSingleEntry1(2LL, 1982LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1982LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_4:
    v6 = 0;
    goto LABEL_33;
  }
  v5 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( !v5 )
  {
    goto LABEL_4;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v4, v3);
  v8 = v5[6];
  v25 = 0LL;
  v9 = Current;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, v8, Current, &v25);
  v10 = v25;
  if ( v25 )
  {
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v27,
      v25);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v10, 0, v12, 0);
    LODWORD(v23) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
    if ( (int)v23 < 0 )
    {
      goto LABEL_27;
    }
    v13 = (unsigned int)v5[8];
    if ( !(_DWORD)v13 || ((unsigned __int64)*((unsigned int *)a1 + 36) - 40) >> 3 < v13 )
    {
      WdLogSingleEntry1(2LL, v13);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid NumPages in the command: 0x%I64x",
        (unsigned int)v5[8],
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v23) = -1073741811;
LABEL_27:
      COREACCESS::~COREACCESS((COREACCESS *)v33);
      COREACCESS::~COREACCESS((COREACCESS *)v32);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v27);
      v11 = v23;
      if ( (int)v23 >= 0 )
      {
        goto LABEL_29;
      }
      goto LABEL_28;
    }
    v14 = v5[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v9 + 31);
    v15 = (v14 >> 6) & 0xFFFFFF;
    if ( v15 < *((_DWORD *)v9 + 74) )
    {
      v16 = v9[35];
      if ( ((v14 >> 25) & 0x60) == (*((_BYTE *)v16 + 16 * v15 + 8) & 0x60)
        && (*((_DWORD *)v16 + 4 * v15 + 2) & 0x2000) == 0 )
      {
        v17 = *((_DWORD *)v16 + 4 * v15 + 2) & 0x1F;
        if ( v17 )
        {
          if ( v17 == 5 )
          {
            v18 = (_EX_RUNDOWN_REF *)*((_QWORD *)v16 + 2 * v15);
            goto LABEL_17;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v18 = 0LL;
LABEL_17:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v24, v18);
    _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v24 && (Count = v24[3].Count) != 0 )
    {
      v20 = v25;
      v21 = (_QWORD *)*((_QWORD *)v25 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v24[1].Count + 16) + 16LL) == v21[2] )
      {
        LODWORD(v23) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, _DWORD, _DWORD *))(*(_QWORD *)(v21[95] + 8LL) + 1264LL))(
                         v21[96],
                         Count,
                         8LL,
                         (unsigned int)v5[8],
                         v5[9],
                         v5 + 10);
        goto LABEL_22;
      }
      WdLogSingleEntry3(2LL, (__int64)v25, (__int64)v24, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)v20,
        (__int64)v24,
        -1073741811LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (unsigned int)v5[7]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid allocation handle: 0x%I64x",
        (unsigned int)v5[7],
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(v23) = -1073741811;
LABEL_22:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
    goto LABEL_27;
  }
  WdLogSingleEntry1(2LL, (unsigned int)v5[6]);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid device handle: 0x%I64x",
    (unsigned int)v5[6],
    0LL,
    0LL,
    0LL,
    0LL);
  v11 = -1073741811;
  LODWORD(v23) = -1073741811;
LABEL_28:
  WdLogSingleEntry1(2LL, v11);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"VmBusSetExistingSysMemPages failed: 0x%I64x",
    (int)v23,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_29:
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v23, 4u);
  if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
  }
  v6 = 1;
LABEL_33:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v28);
  return v6;
}
