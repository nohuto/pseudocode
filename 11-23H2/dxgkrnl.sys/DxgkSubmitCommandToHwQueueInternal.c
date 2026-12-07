/*
 * XREFs of DxgkSubmitCommandToHwQueueInternal
 * Callers:
 *     ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommandToHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 *     ?VmBusSendSubmitCommandToHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSubmitCommandToHwQueueInternal(struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a1, char a2, __int64 a3)
{
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 CurrentProcess; // rax
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct DXGHWQUEUE *v15; // r14
  const wchar_t *v16; // r9
  unsigned int NumPrimaries; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // sf
  __int64 v29; // r9
  __int64 v30; // [rsp+28h] [rbp-1A0h]
  __int64 v31; // [rsp+30h] [rbp-198h]
  __int64 v32; // [rsp+38h] [rbp-190h]
  int v33; // [rsp+50h] [rbp-178h] BYREF
  __int64 v34; // [rsp+58h] [rbp-170h]
  char v35; // [rsp+60h] [rbp-168h]
  struct DXGHWQUEUE *v36[2]; // [rsp+68h] [rbp-160h] BYREF
  _BYTE v37[16]; // [rsp+78h] [rbp-150h] BYREF
  _BYTE v38[8]; // [rsp+88h] [rbp-140h] BYREF
  __int64 v39; // [rsp+90h] [rbp-138h]
  char v40; // [rsp+98h] [rbp-130h]
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v41; // [rsp+A0h] [rbp-128h]
  __int128 v42; // [rsp+A8h] [rbp-120h] BYREF
  __int128 v43; // [rsp+B8h] [rbp-110h]
  __int128 v44; // [rsp+C8h] [rbp-100h]
  const D3DKMT_HANDLE *WrittenPrimaries; // [rsp+D8h] [rbp-F0h]
  _BYTE v46[32]; // [rsp+E0h] [rbp-E8h] BYREF
  _BYTE v47[160]; // [rsp+100h] [rbp-C8h] BYREF

  v4 = a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2160;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2160);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v33, 2160);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v36[0] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    v14 = PsGetCurrentProcess(v13, v12);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  WrittenPrimaries = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)MmUserProbeAddress;
    }
    v42 = *(_OWORD *)&v4->hHwQueue;
    v43 = *(_OWORD *)&v4->CommandBuffer;
    v44 = *(_OWORD *)&v4->pPrivateDriverData;
    WrittenPrimaries = v4->WrittenPrimaries;
    v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)&v42;
  }
  v41 = v4;
  v36[0] = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v37, v4->hHwQueue, Current, v36, 0);
  v15 = v36[0];
  if ( !v36[0] )
  {
    v11 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)Current, v4->hHwQueue, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)Current,
      v4->hHwQueue,
      -1073741811LL,
      0LL,
      0LL);
LABEL_18:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v37);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
      }
    }
    return (unsigned int)v11;
  }
  if ( *((_BYTE *)v36[0] + 140) )
  {
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v36[0], -1073741811LL);
    v32 = 0LL;
    v31 = 0LL;
    v30 = -1073741811LL;
    v16 = L"Kernel mode submission not supported on UserModeSubmission DXGHWQUEUE 0x%I64x, returning 0x%I64x";
LABEL_17:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, (__int64)v15, v30, v31, v32, 0LL);
    goto LABEL_18;
  }
  NumPrimaries = v4->NumPrimaries;
  if ( NumPrimaries > 0x10 )
  {
    v11 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)v36[0], NumPrimaries, 16LL, -1073741811LL);
    v32 = -1073741811LL;
    v31 = 16LL;
    v30 = v4->NumPrimaries;
    v16 = L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x";
    goto LABEL_17;
  }
  if ( !v4->pPrivateDriverData )
  {
    if ( !v4->PrivateDriverDataSize )
    {
      goto LABEL_31;
    }
LABEL_26:
    WdLogSingleEntry1(3LL, 1340LL);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v33);
    }
    return (unsigned int)-1073741811;
  }
  if ( !v4->PrivateDriverDataSize )
  {
    goto LABEL_26;
  }
LABEL_31:
  v23 = *(_QWORD *)(*((_QWORD *)v36[0] + 2) + 16LL);
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
  if ( *(_BYTE *)(v24 + 209) )
  {
    v25 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v24 + 4472),
            Current,
            v4);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      LOBYTE(v26) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_34;
    }
  }
  else
  {
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v36,
      *(struct DXGDEVICE **)(*((_QWORD *)v36[0] + 2) + 16LL));
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v46,
      (struct _KTHREAD **)(*((_QWORD *)v15 + 2) + 448LL));
    v39 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
    v40 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, v23, 0, v29, 0);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
    if ( v11 < 0 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
      if ( v40 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
      }
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v46);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v36);
      goto LABEL_18;
    }
    v25 = DXGHWQUEUE::SubmitCommand(v15, v4, a2);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    if ( v40 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    }
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v46);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v36);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_34:
      if ( v28 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v33);
      }
    }
  }
  return v25;
}
