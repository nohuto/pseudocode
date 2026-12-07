/*
 * XREFs of DxgkGetContextInProcessSchedulingPriority
 * Callers:
 *     ?VmBusGetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetInProcessSchedulingPriority@DXGCONTEXT@@QEAAHXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VmBusSendGetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAHE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetContextInProcessSchedulingPriority(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  char v10; // r14
  _QWORD *v11; // rax
  DXGCONTEXT *v12; // rsi
  __int64 v14; // r9
  int v15; // r15d
  __int64 v16; // rcx
  __int64 v17; // r8
  int ContextSchedulingPriority; // eax
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // [rsp+50h] [rbp-108h] BYREF
  __int64 v25; // [rsp+58h] [rbp-100h]
  char v26; // [rsp+60h] [rbp-F8h]
  unsigned int v27[2]; // [rsp+68h] [rbp-F0h] BYREF
  DXGCONTEXT *v28[2]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v30[160]; // [rsp+90h] [rbp-C8h] BYREF

  v3 = (_QWORD *)a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2085;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2085);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2085);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_16;
    }
    return 3221225485LL;
  }
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    v10 = 1;
    v11 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v11 = (_QWORD *)MmUserProbeAddress;
    }
    *(_QWORD *)v27 = *v11;
  }
  else
  {
    v10 = 0;
    *(_QWORD *)v27 = *v3;
  }
  v28[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29, v27[0], Current, v28, 0, 1);
  v12 = v28[0];
  if ( !v28[0] )
  {
    WdLogSingleEntry2(3LL, v27[0], -1073741811LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_16:
      if ( v9 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v24);
      }
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED(
    (DXGDEVICEACCESSLOCKSHARED *)v28,
    *((struct DXGDEVICE **)v28[0] + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, *((_QWORD *)v12 + 2), 0, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
  if ( v15 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v24);
    }
    return (unsigned int)v15;
  }
  if ( *((_BYTE *)v12 + 442) )
  {
    ContextSchedulingPriority = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(
                                  (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL)
                                                                           + 16LL)
                                                               + 4472LL),
                                  Current,
                                  v12,
                                  (int *)&v27[1],
                                  1u);
    v19 = ContextSchedulingPriority;
    if ( ContextSchedulingPriority < 0 )
    {
      WdLogSingleEntry1(3LL, ContextSchedulingPriority);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
      DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
      }
      return v19;
    }
  }
  else
  {
    v27[1] = DXGCONTEXT::GetInProcessSchedulingPriority(v12);
  }
  if ( v10 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (_QWORD *)MmUserProbeAddress;
    }
    *v3 = *(_QWORD *)v27;
  }
  else
  {
    *v3 = *(_QWORD *)v27;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v29);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v24);
  }
  return 0LL;
}
