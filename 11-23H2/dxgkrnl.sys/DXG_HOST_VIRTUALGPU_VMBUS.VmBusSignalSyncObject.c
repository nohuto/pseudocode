/*
 * XREFs of ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_1834517816__private_IsEnabledDeviceUsage
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  unsigned int *v4; // rax
  unsigned int *v5; // rdi
  struct _D3DDDICB_SIGNALFLAGS *v6; // r15
  __int64 v7; // rcx
  char v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  const wchar_t *v11; // r9
  unsigned int v12; // r12d
  struct DXG_SIGNAL_GUEST_CPU_EVENT *Pool2; // rax
  __int64 v14; // rcx
  unsigned int *v15; // r13
  unsigned __int64 *v16; // r12
  struct DXGDEVICE *v17; // rax
  __int64 CurrentProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r8d
  struct DXGDEVICE *v23; // r10
  unsigned int v24; // edx
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // ecx
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  __int64 v33; // r13
  UINT Value; // eax
  struct _KTHREAD **v35; // r8
  struct DXGDEVICE *v36; // rdi
  struct DXGDEVICE *v37; // rax
  __int64 v38; // r9
  struct DXGGLOBAL *Global; // rax
  char v41; // [rsp+58h] [rbp-B0h]
  int v42; // [rsp+5Ch] [rbp-ACh] BYREF
  struct DXGDEVICE *v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h]
  struct DXGDEVICE *v45; // [rsp+70h] [rbp-98h] BYREF
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v46; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v47[24]; // [rsp+80h] [rbp-88h] BYREF
  _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU v48; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v49[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v50[8]; // [rsp+C8h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+D0h] [rbp-38h]
  int v52; // [rsp+D8h] [rbp-30h]
  _BYTE v53[8]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v54[64]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v55[88]; // [rsp+130h] [rbp+28h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v50, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v52 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v42 = -1073741811;
    LODWORD(v44) = 0;
    v4 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
    v5 = v4;
    if ( !v4 )
    {
      goto LABEL_68;
    }
    v46 = 0LL;
    v6 = (struct _D3DDDICB_SIGNALFLAGS *)(v4 + 7);
    v7 = v4[6];
    if ( (_DWORD)v7 )
    {
      if ( (unsigned int)v7 <= 0xFFFF )
      {
LABEL_6:
        if ( !v4[12] || (v8 = 1, (v6->Value & 2) != 0) )
        {
          v8 = 0;
        }
        v9 = v4[8];
        v41 = v8;
        if ( v8 )
        {
          if ( (_DWORD)v9 )
          {
            WdLogSingleEntry1(2LL, 3924LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid context count for signal from CPU",
              3924LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_64;
          }
          LODWORD(v44) = v4[12];
LABEL_16:
          LODWORD(v43) = 8 * v7;
          v12 = 4 * (v7 + v9) + 56;
          if ( *((_DWORD *)a1 + 36) < v12 )
          {
            goto LABEL_64;
          }
          if ( (v6->Value & 2) != 0 )
          {
            if ( !*((_QWORD *)v4 + 6) )
            {
              WdLogSingleEntry1(2LL, 3950LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid CPU event pointer",
                3950LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_64;
            }
            Pool2 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
            v46 = Pool2;
            if ( !Pool2 )
            {
              WdLogSingleEntry1(6LL, 3956LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
                3956LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v42 = -1073741801;
              goto LABEL_65;
            }
            *((_BYTE *)Pool2 + 16) = 1;
            *(_QWORD *)v46 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
            *((_QWORD *)v46 + 1) = *((_QWORD *)v5 + 6);
            *((_BYTE *)v46 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 424LL) & 0x10) != 0;
            DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v46);
            v8 = v41;
          }
          v14 = v5[6];
          v15 = &v5[v14 + 14];
          if ( *((_DWORD *)a1 + 36) - v12 >= (unsigned int)v43 )
          {
            v16 = (unsigned __int64 *)&v15[v5[8]];
          }
          else
          {
            v16 = 0LL;
          }
          v41 = 0;
          if ( !v8 )
          {
            v17 = (struct DXGDEVICE *)*((_QWORD *)a1 + 11);
            v45 = v17;
            if ( !v17 )
            {
              CurrentProcess = PsGetCurrentProcess(v14, v5 + 14);
              WdLogSingleEntry1(2LL, CurrentProcess);
              v21 = PsGetCurrentProcess(v20, v19);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Unexpected Process: 0x%I64x",
                v21,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_65;
            }
            DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v47, v17);
            v22 = *v15;
            v23 = v45;
            v24 = (*v15 >> 6) & 0xFFFFFF;
            LODWORD(v43) = *((_DWORD *)v45 + 74);
            if ( v24 >= (unsigned int)v43 )
            {
              goto LABEL_40;
            }
            v45 = (struct DXGDEVICE *)*((_QWORD *)v45 + 35);
            if ( ((v22 >> 25) & 0x60) == (*((_BYTE *)v45 + 16 * v24 + 8) & 0x60)
              && (*((_DWORD *)v45 + 4 * v24 + 2) & 0x2000) == 0
              && (*((_DWORD *)v45 + 4 * v24 + 2) & 0x1F) == 7 )
            {
              v25 = *((_QWORD *)v45 + 2 * v24);
              if ( v25 )
              {
                v31 = *(_DWORD *)(*(_QWORD *)(v25 + 16) + 468LL);
                goto LABEL_44;
              }
              if ( v24 >= (unsigned int)v43 )
              {
LABEL_40:
                WdLogSingleEntry1(2LL, *v15);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Invalid context handle: 0x%I64x",
                  *v15,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v47);
                goto LABEL_64;
              }
            }
            v26 = v24;
            v27 = *((_QWORD *)v23 + 35);
            v28 = 2 * v26;
            if ( ((v22 >> 25) & 0x60) != (*(_BYTE *)(v27 + 8 * v28 + 8) & 0x60) )
            {
              goto LABEL_40;
            }
            if ( (*(_DWORD *)(v27 + 8 * v28 + 8) & 0x2000) != 0 )
            {
              goto LABEL_40;
            }
            v29 = *(_DWORD *)(v27 + 8 * v28 + 8) & 0x1F;
            if ( !v29 )
            {
              goto LABEL_40;
            }
            if ( v29 != 15 )
            {
              WdLogSingleEntry1(2LL, 316LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                316LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_40;
            }
            v30 = *(_QWORD *)(v27 + 8 * v28);
            if ( !v30 )
            {
              goto LABEL_40;
            }
            v41 = 1;
            v31 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL) + 468LL);
LABEL_44:
            LODWORD(v44) = v31;
            DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v47);
            if ( v41 )
            {
              if ( !v16 )
              {
                WdLogSingleEntry1(2LL, 4058LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Fence value array is NULL for submit signal to HwQueue",
                  4058LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_65;
              }
              v32 = SubmitSignalSyncObjectsToHwQueue(
                      v5[6],
                      v5 + 14,
                      (struct _D3DDDICB_SIGNALFLAGS)v6->0,
                      v5[8],
                      v15,
                      v16,
                      *((struct DXGPROCESS **)a1 + 11),
                      0,
                      0);
            }
            else
            {
              v32 = SignalSynchronizationObjectInternal(
                      v5[6],
                      v5 + 14,
                      v6->Value,
                      v5[8],
                      v15,
                      v16,
                      *((_QWORD *)v5 + 5),
                      (void **)&v46,
                      *((struct DXGPROCESS **)a1 + 11),
                      0);
            }
            v42 = v32;
            goto LABEL_64;
          }
          if ( !v16 )
          {
            WdLogSingleEntry1(2LL, 4013LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fence value array is NULL for signal from CPU",
              4013LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_65;
          }
          v33 = v5[12];
          Value = v6->Value;
          v35 = (struct _KTHREAD **)*((_QWORD *)a1 + 11);
          v48.ObjectCount = v14;
          v48.ObjectHandleArray = v5 + 14;
          *((_DWORD *)&v48.Flags + 1) = 0;
          v48.hDevice = v33;
          v48.FenceValueArray = v16;
          v48.Flags.Value = Value;
          v45 = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, v33, v35, &v45);
          v36 = v45;
          if ( v45 )
          {
            DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v47, v45);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v36, 0, v38, 0);
            v42 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v53, 0LL);
            if ( v42 >= 0 )
            {
              Global = DXGGLOBAL::GetGlobal();
              DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49, Global, 0);
              if ( (unsigned int)Feature_1834517816__private_IsEnabledDeviceUsage() )
              {
                DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v49);
              }
              v42 = SignalSynchronizationObjectFromCpu(&v48, *((struct DXGPROCESS **)a1 + 11), v36);
              DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49);
            }
            COREACCESS::~COREACCESS((COREACCESS *)v55);
            COREACCESS::~COREACCESS((COREACCESS *)v54);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v47);
            v37 = v43;
            if ( !v43 )
            {
LABEL_64:
              if ( v42 >= 0 )
              {
LABEL_67:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v42, 4u);
                v3 = 1;
                goto LABEL_68;
              }
LABEL_65:
              HandleAsyncCommandError((__int64 *)a1, v42, v44, 0);
              if ( v46 )
              {
                DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v46);
              }
              goto LABEL_67;
            }
          }
          else
          {
            WdLogSingleEntry2(2LL, (unsigned int)v33, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
              v33,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            v37 = v43;
            if ( !v43 )
            {
              goto LABEL_65;
            }
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v37 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
          }
          goto LABEL_64;
        }
        if ( (unsigned int)(v9 - 1) <= 0xFFFE )
        {
          goto LABEL_16;
        }
        WdLogSingleEntry1(2LL, v9);
        v10 = v5[8];
        v11 = L"Invalid context count: 0x%I64x";
LABEL_63:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_64;
      }
    }
    else if ( (v6->Value & 2) != 0 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry1(2LL, v7);
    v10 = v5[6];
    v11 = L"Invalid sync object count: 0x%I64x";
    goto LABEL_63;
  }
  WdLogSingleEntry1(2LL, 3907LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    3907LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_68:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v50);
  return v3;
}
