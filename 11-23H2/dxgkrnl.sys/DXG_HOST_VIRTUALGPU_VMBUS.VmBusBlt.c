/*
 * XREFs of ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_BLT@@@@YAPEAUDXGKVMB_COMMAND_BLT@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGDEVICEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@UtagRECT@@1IPEBU2@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_275551545__private_IsEnabledDeviceUsage
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusBlt(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  struct _KTHREAD **Current; // rax
  struct DXGDEVICE *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *v14; // rax
  __int64 v15; // r9
  unsigned __int64 *v16; // rcx
  unsigned int v17; // r8d
  struct tagRECT v18; // xmm1
  unsigned int v19; // edx
  int v20; // eax
  unsigned __int64 *v21; // rcx
  UINT v23; // [rsp+38h] [rbp-C8h]
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGCONTEXT *v25; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGDEVICE *v27[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  char v30; // [rsp+88h] [rbp-78h]
  _BYTE v31[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[8]; // [rsp+A0h] [rbp-60h] BYREF
  PULONG_PTR PushLock; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+B0h] [rbp-50h]
  struct tagRECT v35; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v36; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v37[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v38[64]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v39[88]; // [rsp+128h] [rbp+28h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v34 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_BLT>((__int64)a1);
    v5 = v4;
    if ( !v4 )
    {
      goto LABEL_26;
    }
    v6 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
    v7 = 16LL * *(unsigned int *)(v4 + 72);
    if ( v7 > 0xFFFFFFFF
      || (v8 = (unsigned int)(v7 + 80), (unsigned int)v7 >= 0xFFFFFFB0)
      || (v9 = (unsigned int)(v8 + *(_DWORD *)(v5 + 76)), (unsigned int)v9 < (unsigned int)v8)
      || (unsigned int)v9 > *((_DWORD *)a1 + 36) )
    {
      v24 = -1073741811;
      goto LABEL_25;
    }
    v27[0] = 0LL;
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v8, v9);
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v26, *(_DWORD *)(v5 + 24), Current, v27);
    v11 = v27[0];
    if ( !v27[0] )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 24));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        *(unsigned int *)(v5 + 24),
        0LL,
        0LL,
        0LL,
        0LL);
      v24 = -1073741811;
LABEL_10:
      DXGDEVICEBYHANDLE::~DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v26);
LABEL_25:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v24, 4u);
      v3 = 1;
      goto LABEL_26;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v31, v27[0]);
    v25 = 0LL;
    v14 = DXGPROCESS::GetCurrent(v13, v12);
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27, *(_DWORD *)(v5 + 28), v14, &v25, 0, 1);
    if ( v25 )
    {
      if ( !(unsigned int)Feature_275551545__private_IsEnabledDeviceUsage() || *((struct DXGDEVICE **)v25 + 2) == v11 )
      {
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v25 + 56);
        v29 = v6;
        v30 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, (__int64)v11, 0, v15, 0);
        v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL);
        if ( v24 >= 0 )
        {
          v17 = *(_DWORD *)(v5 + 36);
          v18 = *(struct tagRECT *)(v5 + 40);
          v19 = *(_DWORD *)(v5 + 32);
          v23 = *(_DWORD *)(v5 + 72);
          v35 = *(struct tagRECT *)(v5 + 56);
          v36 = v18;
          v20 = DXGCONTEXT::BltFromVm(
                  v25,
                  v19,
                  v17,
                  0LL,
                  &v25,
                  &v36,
                  &v35,
                  v23,
                  (const struct tagRECT *)(v5 + 80),
                  (struct COREDEVICEACCESS *)v37);
          v21 = (unsigned __int64 *)((char *)v25 + 448);
          v24 = v20;
          *((_QWORD *)v25 + 57) = 0LL;
          ExReleasePushLockExclusiveEx(v21, 0);
          KeLeaveCriticalRegion();
          if ( v24 < 0 )
          {
            WdLogSingleEntry1(2LL, v24);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"VmBusBlt failed: 0x%I64x",
              v24,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          v16 = (unsigned __int64 *)((char *)v25 + 448);
          *((_QWORD *)v25 + 57) = 0LL;
          ExReleasePushLockExclusiveEx(v16, 0);
          KeLeaveCriticalRegion();
        }
        COREACCESS::~COREACCESS((COREACCESS *)v39);
        COREACCESS::~COREACCESS((COREACCESS *)v38);
        if ( v30 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
        }
        goto LABEL_14;
      }
      WdLogSingleEntry2(2LL, (__int64)v25, (__int64)v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Context 0x%I64x does not belong to device 0x%I64x",
        (__int64)v25,
        (__int64)v11,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 24));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        *(unsigned int *)(v5 + 24),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v24 = -1073741811;
LABEL_14:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v31);
    goto LABEL_10;
  }
  WdLogSingleEntry1(2LL, 2107LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    2107LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_26:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v32);
  return v3;
}
