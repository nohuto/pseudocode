/*
 * XREFs of ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromGpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // r15
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  UINT v16; // esi
  unsigned int v17; // eax
  D3DKMT_HANDLE v18; // r13d
  unsigned int v19; // r12d
  volatile signed __int32 *v20; // rsi
  unsigned int v21; // edx
  int v22; // r8d
  int EntryType; // r15d
  unsigned __int64 *v24; // r9
  int v25; // eax
  const wchar_t *v26; // r9
  int v27; // eax
  _DWORD v29[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v30; // [rsp+58h] [rbp-61h]
  __int64 v31; // [rsp+60h] [rbp-59h]
  _BYTE v32[16]; // [rsp+68h] [rbp-51h] BYREF
  char v33[8]; // [rsp+78h] [rbp-41h] BYREF
  PULONG_PTR PushLock; // [rsp+80h] [rbp-39h]
  int v35; // [rsp+88h] [rbp-31h]
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v36; // [rsp+90h] [rbp-29h] BYREF
  int v37; // [rsp+120h] [rbp+67h] BYREF
  struct DXGCONTEXT *v38; // [rsp+128h] [rbp+6Fh] BYREF
  struct DXGHWQUEUE *v39; // [rsp+130h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v35 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v37 = 0;
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC>((__int64)a1);
    if ( !v6 )
    {
      goto LABEL_38;
    }
    v38 = 0LL;
    v39 = 0LL;
    Current = DXGPROCESS::GetCurrent(v5, v4);
    v10 = Current;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v9, v8);
      WdLogSingleEntry1(2LL, CurrentProcess);
      v14 = PsGetCurrentProcess(v13, v12);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"unexpected process: 0x%I64x", v14, 0LL, 0LL, 0LL, 0LL);
LABEL_6:
      v37 = -1073741811;
LABEL_36:
      HandleAsyncCommandError((__int64 *)a1, v37, 0, 3);
      goto LABEL_37;
    }
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29, *(_DWORD *)(v6 + 24), Current, &v38, 0, 0);
    if ( !v38 )
    {
      DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32, *(_DWORD *)(v6 + 24), v10, &v39, 0);
      if ( !v39 )
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v6 + 24));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid SubmitWait handle: 0x%I64x",
          *(unsigned int *)(v6 + 24),
          0LL,
          0LL,
          0LL,
          0LL);
        v37 = -1073741811;
        DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
        goto LABEL_35;
      }
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v32);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
    v16 = *(_DWORD *)(v6 + 28);
    if ( v16 - 1 > 0xFFFE )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v6 + 28));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid object count 0x%I64x",
        *(unsigned int *)(v6 + 28),
        0LL,
        0LL,
        0LL,
        0LL);
      v37 = -1073741811;
    }
    else
    {
      v17 = 12 * v16 + 40;
      if ( *((_DWORD *)a1 + 36) < v17 )
      {
        WdLogSingleEntry1(3LL, v17);
        goto LABEL_6;
      }
      v18 = *(_DWORD *)(v6 + 24);
      if ( v38 )
      {
        memset(&v36, 0, sizeof(v36));
        v36.hContext = v18;
        v36.ObjectCount = v16;
        v36.ObjectHandleArray = (const D3DKMT_HANDLE *)(v6 + 8 * v16 + 40);
        if ( *(_BYTE *)(v6 + 32) )
        {
          v36.FenceValue = *(_QWORD *)(v6 + 40);
        }
        else
        {
          v36.FenceValue = 0LL;
        }
        v19 = *(_DWORD *)(v6 + 8 * v16 + 40);
        v20 = (volatile signed __int32 *)((char *)v10 + 248);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v10 + 31);
        v21 = (v19 >> 6) & 0xFFFFFF;
        if ( v21 < *((_DWORD *)v10 + 74)
          && (v22 = *(_DWORD *)(*((_QWORD *)v10 + 35) + 16LL * v21 + 8),
              ((v19 >> 25) & 0x60) == (*(_BYTE *)(*((_QWORD *)v10 + 35) + 16LL * v21 + 8) & 0x60))
          && (v22 & 0x2000) == 0
          && (v22 & 0x1F) != 0 )
        {
          EntryType = HMGRTABLE::GetEntryType((__int64)v10 + 280, v21);
        }
        else
        {
          EntryType = 0;
        }
        _InterlockedDecrement(v20 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v20, 0);
        KeLeaveCriticalRegion();
        if ( EntryType != 8 && *(_BYTE *)(v6 + 32) )
        {
          WdLogSingleEntry1(3LL, 4301LL);
          goto LABEL_6;
        }
        v24 = 0LL;
        if ( !*(_BYTE *)(v6 + 32) )
        {
          v24 = (unsigned __int64 *)(v6 + 40);
        }
        v25 = DxgkWaitForSynchronizationObjectFromGpuInternal(&v36, 0, 0LL, v24, 0);
        v37 = v25;
        if ( v25 >= 0 )
        {
          goto LABEL_37;
        }
        WdLogSingleEntry1(2LL, v25);
        v26 = L"DxgkWaitForSynchronizationObjectFromGpuInternal failed: 0x%I64x";
      }
      else
      {
        v29[0] = *(_DWORD *)(v6 + 24);
        v31 = v6 + 40;
        v29[1] = v16;
        v30 = v6 + 8 * v16 + 40;
        v27 = DxgkSubmitWaitForSyncObjectsToHwQueueInternal((__int64)v29, 0, v15);
        v37 = v27;
        if ( v27 >= 0 )
        {
          goto LABEL_37;
        }
        WdLogSingleEntry1(2LL, v27);
        v26 = L"DxgkSubmitWaitForSyncObjectsToHwQueue failed: 0x%I64x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v26, v37, 0LL, 0LL, 0LL, 0LL);
    }
LABEL_35:
    if ( v37 < 0 )
    {
      goto LABEL_36;
    }
LABEL_37:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v37, 4u);
    v3 = 1;
    goto LABEL_38;
  }
  WdLogSingleEntry1(2LL, 4246LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4246LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_38:
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v33);
  return v3;
}
