/*
 * XREFs of ?VmBusSetExistingSysMemStore@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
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

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemStore(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rbx
  struct _KTHREAD **Current; // rax
  unsigned int v8; // edx
  struct _KTHREAD **v9; // r14
  struct DXGDEVICE *v10; // rsi
  __int64 v11; // r9
  unsigned int v12; // esi
  unsigned int v13; // eax
  struct _KTHREAD *v14; // r8
  int v15; // ecx
  _EX_RUNDOWN_REF *v16; // rdx
  ULONG_PTR Count; // rdx
  struct DXGDEVICE *v18; // rsi
  _QWORD *v19; // r10
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v22; // [rsp+60h] [rbp-A8h] BYREF
  struct DXGDEVICE *v23; // [rsp+68h] [rbp-A0h] BYREF
  struct DXGDEVICE *v24; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-90h] BYREF
  char v26[8]; // [rsp+88h] [rbp-80h] BYREF
  PULONG_PTR PushLock; // [rsp+90h] [rbp-78h]
  int v28; // [rsp+98h] [rbp-70h]
  char v29[8]; // [rsp+A8h] [rbp-60h] BYREF
  char v30[64]; // [rsp+B0h] [rbp-58h] BYREF
  char v31[88]; // [rsp+F0h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 1;
  v28 = 1;
  if ( !*(_BYTE *)(v2 + 173) )
  {
    WdLogSingleEntry1(2LL, 1928LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1928LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_4:
    v3 = 0;
    goto LABEL_28;
  }
  v6 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( !v6 )
  {
    goto LABEL_4;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  v8 = v6[6];
  v23 = 0LL;
  v9 = Current;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v24, v8, Current, &v23);
  v10 = v23;
  if ( v23 )
  {
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25,
      v23);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v29, (__int64)v10, 0, v11, 0);
    LODWORD(v21) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
    if ( (int)v21 < 0 )
    {
LABEL_24:
      COREACCESS::~COREACCESS((COREACCESS *)v31);
      COREACCESS::~COREACCESS((COREACCESS *)v30);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v25);
      goto LABEL_25;
    }
    v12 = v6[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v9 + 31);
    v13 = (v12 >> 6) & 0xFFFFFF;
    if ( v13 < *((_DWORD *)v9 + 74) )
    {
      v14 = v9[35];
      if ( ((v12 >> 25) & 0x60) == (*((_BYTE *)v14 + 16 * v13 + 8) & 0x60)
        && (*((_DWORD *)v14 + 4 * v13 + 2) & 0x2000) == 0 )
      {
        v15 = *((_DWORD *)v14 + 4 * v13 + 2) & 0x1F;
        if ( v15 )
        {
          if ( v15 == 5 )
          {
            v16 = (_EX_RUNDOWN_REF *)*((_QWORD *)v14 + 2 * v13);
            goto LABEL_15;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v16 = 0LL;
LABEL_15:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v22, v16);
    _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v22 && (Count = v22[3].Count) != 0 )
    {
      v18 = v23;
      v19 = (_QWORD *)*((_QWORD *)v23 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(v22[1].Count + 16) + 16LL) == v19[2] )
      {
        LODWORD(v21) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD))(*(_QWORD *)(v19[95] + 8LL) + 1192LL))(
                         v19[96],
                         Count,
                         (unsigned int)v6[8]);
LABEL_23:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v22);
        goto LABEL_24;
      }
      WdLogSingleEntry3(2LL, (__int64)v23, (__int64)v22, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)v18,
        (__int64)v22,
        -1073741811LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (unsigned int)v6[7]);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid allocation handle: 0x%I64x",
        (unsigned int)v6[7],
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(v21) = -1073741811;
    goto LABEL_23;
  }
  WdLogSingleEntry1(2LL, (unsigned int)v6[6]);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid device handle: 0x%I64x",
    (unsigned int)v6[6],
    0LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v21) = -1073741811;
LABEL_25:
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v21, 4u);
  if ( v24 && _InterlockedExchangeAdd64((volatile signed __int64 *)v24 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v24 + 2), v24);
  }
LABEL_28:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v26);
  return v3;
}
