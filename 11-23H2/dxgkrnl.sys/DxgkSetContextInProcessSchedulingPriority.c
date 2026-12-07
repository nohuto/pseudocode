/*
 * XREFs of DxgkSetContextInProcessSchedulingPriority
 * Callers:
 *     ?VmBusSetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SetInProcessSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetContextInProcessSchedulingPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // sf
  bool v17; // sf
  int v18; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-F0h]
  char v20; // [rsp+60h] [rbp-E8h]
  int v21[2]; // [rsp+68h] [rbp-E0h]
  DXGCONTEXT *v22[2]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v24[160]; // [rsp+90h] [rbp-B8h] BYREF

  v3 = (__int64 *)a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2084;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2084);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2084);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (__int64 *)MmUserProbeAddress;
      }
      v7 = *v3;
      *(_QWORD *)v21 = v7;
    }
    else
    {
      v7 = *v3;
      *(_QWORD *)v21 = v7;
    }
    if ( HIDWORD(v7) <= 1 )
    {
      v22[0] = 0LL;
      DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v23, v7, Current, v22, 0, 1);
      v8 = (__int64 *)v22[0];
      if ( v22[0] )
      {
        if ( *((_BYTE *)v22[0] + 442) )
        {
          v10 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
                  (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22[0] + 2) + 16LL) + 16LL) + 4472LL),
                  Current,
                  v22[0],
                  v21[1],
                  1u);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v23);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
          if ( !v20 )
          {
            return v10;
          }
          LOBYTE(v11) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
          v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        }
        else
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v22,
            *((struct DXGDEVICE **)v22[0] + 2));
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, v8[2], 0, v9, 0);
          v10 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, 0LL);
          if ( (v10 & 0x80000000) == 0 )
          {
            v10 = DXGCONTEXT::SetInProcessSchedulingPriority((DXGCONTEXT *)v8, (unsigned int)v21[1]);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
          if ( v22[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v23);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
          if ( !v20 )
          {
            return v10;
          }
          v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
        }
        if ( v17 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v18);
        }
        return v10;
      }
      WdLogSingleEntry2(3LL, (unsigned int)v7, -1073741811LL);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v23);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 )
      {
        LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_26:
        if ( v16 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v18);
        }
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    WdLogSingleEntry1(3LL, SHIDWORD(v7));
  }
  else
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 )
  {
    v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_26;
  }
  return 3221225485LL;
}
