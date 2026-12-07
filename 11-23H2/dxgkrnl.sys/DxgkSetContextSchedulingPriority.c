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
  bool v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // sf
  __int64 v12; // rbx
  DXGCONTEXT *v13; // rsi
  __int64 v14; // rdx
  int v15; // ebx
  int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r8
  char v21; // r12
  unsigned int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // eax
  unsigned int v26; // r15d
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // [rsp+50h] [rbp-108h] BYREF
  __int64 v32; // [rsp+58h] [rbp-100h]
  char v33; // [rsp+60h] [rbp-F8h]
  int v34[2]; // [rsp+68h] [rbp-F0h]
  DXGCONTEXT *v35[2]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v36[16]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v37[160]; // [rsp+90h] [rbp-C8h] BYREF

  v3 = (__int64 *)a1;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2029;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2029);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v31, 2029);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v8 = -1073741811;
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
  if ( v4 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int64 *)MmUserProbeAddress;
    }
    v12 = *v3;
  }
  else
  {
    v12 = *v3;
  }
  *(_QWORD *)v34 = v12;
  v35[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v36, v12, Current, v35, 0, 1);
  v13 = v35[0];
  if ( !v35[0] )
  {
    v14 = (unsigned int)v12;
    v8 = -1073741811;
    WdLogSingleEntry2(3LL, v14, -1073741811LL);
LABEL_16:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v36);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_29;
    }
    return v8;
  }
  v15 = v34[1];
  if ( *((_BYTE *)v35[0] + 442) )
  {
    v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v35[0] + 2) + 16LL) + 16LL) + 4472LL),
            Current,
            v35[0],
            v34[1],
            0);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(3LL, v16);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v36);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v31);
      }
      return v17;
    }
  }
  v21 = 0;
  v22 = 0;
  if ( v15 >= 0 && (v15 & 0x40000000) != 0 )
  {
    if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 16LL)) )
    {
      v8 = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      goto LABEL_27;
    }
    if ( (v15 & 0x3FFFFFE0) != 0 )
    {
      v8 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      goto LABEL_16;
    }
    v22 = v15 & 0x1F;
    if ( v22 > 0x1E )
    {
      v23 = v15 & 0x1F;
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, v23, -1073741811LL);
LABEL_27:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v36);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 )
      {
        LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        v11 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_29:
        if ( v11 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v31);
        }
      }
      return v8;
    }
    v21 = 1;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v35,
    *((struct DXGDEVICE **)v13 + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v37, *((_QWORD *)v13 + 2), 0, v24, 0);
  v25 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v37, 0LL);
  v26 = v25;
  if ( v25 >= 0 )
  {
    if ( v21 )
    {
      if ( *((_BYTE *)v13 + 442) )
      {
        goto LABEL_39;
      }
      v29 = *((_QWORD *)v13 + 2);
      if ( (*((_DWORD *)v13 + 101) & 0x10) != 0 )
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 736LL)
                                                                            + 8LL)
                                                                + 976LL))(
                *((_QWORD *)v13 + 35),
                v22,
                0LL);
      }
      else
      {
        v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 736LL)
                                                                            + 8LL)
                                                                + 968LL))(
                *((_QWORD *)v13 + 32),
                v22,
                0LL);
      }
    }
    else
    {
      v30 = DXGCONTEXT::SetApiSchedulingPriority(v13, v15);
    }
    v26 = v30;
    goto LABEL_39;
  }
  WdLogSingleEntry2(3LL, *((_QWORD *)v13 + 2), v25);
LABEL_39:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v37);
  if ( v35[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35);
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v36);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
  }
  return v26;
}
