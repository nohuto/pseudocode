/*
 * XREFs of DxgkSetContextSchedulingPriority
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
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetContextSchedulingPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rcx
  bool v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // sf
  __int64 v13; // rbx
  DXGCONTEXT *v14; // rsi
  __int64 v15; // rdx
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // r8
  char v22; // r12
  unsigned int v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // r15d
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  unsigned int v31; // eax
  int v32; // [rsp+50h] [rbp-108h] BYREF
  __int64 v33; // [rsp+58h] [rbp-100h]
  char v34; // [rsp+60h] [rbp-F8h]
  int v35[2]; // [rsp+68h] [rbp-F0h]
  DXGCONTEXT *v36[2]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v37[16]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v38[160]; // [rsp+90h] [rbp-C8h] BYREF

  v3 = (__int64 *)a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2029;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2029);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v32, 2029);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v4) == 1;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    v9 = -1073741811;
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
    goto LABEL_7;
  }
  if ( v5 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int64 *)MmUserProbeAddress;
    }
    v13 = *v3;
  }
  else
  {
    v13 = *v3;
  }
  *(_QWORD *)v35 = v13;
  v36[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37, v13, Current, v36, 0, 1);
  v14 = v36[0];
  if ( !v36[0] )
  {
    v15 = (unsigned int)v13;
    v9 = -1073741811;
    WdLogSingleEntry2(3LL, v15, -1073741811LL);
LABEL_16:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      v12 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_29;
    }
    return v9;
  }
  v16 = v35[1];
  if ( *((_BYTE *)v36[0] + 442) )
  {
    v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v36[0] + 2) + 16LL) + 16LL) + 4472LL),
            Current,
            v36[0],
            v35[1],
            0);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(3LL, v17);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v32);
      }
      return v18;
    }
  }
  v22 = 0;
  v23 = 0;
  if ( v16 >= 0 && (v16 & 0x40000000) != 0 )
  {
    if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL) + 16LL)) )
    {
      v9 = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      goto LABEL_27;
    }
    if ( (v16 & 0x3FFFFFE0) != 0 )
    {
      v9 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      goto LABEL_16;
    }
    v23 = v16 & 0x1F;
    if ( v23 > 0x1E )
    {
      v24 = v16 & 0x1F;
      v9 = -1073741811;
      WdLogSingleEntry2(3LL, v24, -1073741811LL);
LABEL_27:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        LOBYTE(v10) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v12 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_29:
        if ( v12 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v32);
        }
      }
      return v9;
    }
    v22 = 1;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v36,
    *((struct DXGDEVICE **)v14 + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v38, *((_QWORD *)v14 + 2), 0, v25, 0);
  v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v38, 0LL);
  v27 = v26;
  if ( v26 >= 0 )
  {
    if ( v22 )
    {
      if ( *((_BYTE *)v14 + 442) )
      {
        goto LABEL_39;
      }
      v30 = *((_QWORD *)v14 + 2);
      if ( (*((_DWORD *)v14 + 101) & 0x10) != 0 )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 736LL)
                                                                            + 8LL)
                                                                + 976LL))(
                *((_QWORD *)v14 + 35),
                v23,
                0LL);
      }
      else
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 736LL)
                                                                            + 8LL)
                                                                + 968LL))(
                *((_QWORD *)v14 + 32),
                v23,
                0LL);
      }
    }
    else
    {
      v31 = DXGCONTEXT::SetApiSchedulingPriority(v14, v16);
    }
    v27 = v31;
    goto LABEL_39;
  }
  WdLogSingleEntry2(3LL, *((_QWORD *)v14 + 2), v26);
LABEL_39:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
  if ( v36[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v36);
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v37);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
  }
  return v27;
}
