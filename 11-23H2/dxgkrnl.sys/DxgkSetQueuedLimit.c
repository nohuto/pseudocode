/*
 * XREFs of DxgkSetQueuedLimit
 * Callers:
 *     ?VmBusSetQueuedLimit@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SetQueuedPresentLimit@DXGDEVICE@@QEAAJI@Z
 *     ?VmBusSendSetQueuedLimit@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_SETQUEUEDLIMIT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetQueuedLimit(__int64 a1, __int64 a2, __int64 a3)
{
  _D3DKMT_SETQUEUEDLIMIT *v3; // r15
  bool v4; // di
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // r13
  _D3DKMT_SETQUEUEDLIMIT *v8; // r14
  _D3DKMT_SETQUEUEDLIMIT *v9; // rax
  struct DXGDEVICE *v10; // rdi
  __int64 v11; // r9
  int v12; // r12d
  D3DKMT_QUEUEDLIMIT_TYPE Type; // eax
  unsigned int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v19; // sf
  __int64 v20; // rcx
  __int64 v21; // r8
  bool v22; // [rsp+50h] [rbp-118h]
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-110h] BYREF
  int v24; // [rsp+60h] [rbp-108h] BYREF
  __int64 v25; // [rsp+68h] [rbp-100h]
  char v26; // [rsp+70h] [rbp-F8h]
  struct DXGDEVICE *v27; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD v28[2]; // [rsp+80h] [rbp-E8h] BYREF
  _D3DKMT_SETQUEUEDLIMIT v29; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v30[160]; // [rsp+A0h] [rbp-C8h] BYREF

  v3 = (_D3DKMT_SETQUEUEDLIMIT *)a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2035);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2035);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v22 = v4;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v15 = -1073741811;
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
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( !v26 )
    {
      return v15;
    }
    v19 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_49:
    if ( v19 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v24);
    }
    return v15;
  }
  v29 = 0LL;
  v8 = &v29;
  if ( v4 )
  {
    v9 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v9 = (_D3DKMT_SETQUEUEDLIMIT *)MmUserProbeAddress;
    }
    v29 = *v9;
  }
  else
  {
    v8 = v3;
  }
  v27 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v8->hDevice, Current, &v27);
  v10 = v27;
  if ( !v27 )
  {
    v15 = -1073741811;
    WdLogSingleEntry2(2LL, v8->hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v8->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( !v26 )
    {
      return v15;
    }
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v19 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_49;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v27);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, (__int64)v10, 2, v11, 0);
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
  if ( v12 >= 0 )
  {
    if ( (*((_BYTE *)v10 + 1901) & 1) != 0 )
    {
      v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 4472LL),
              (struct DXGPROCESS *)Current,
              v10,
              v8);
    }
    else
    {
      Type = v8->Type;
      if ( Type == D3DKMT_SET_QUEUEDLIMIT_PRESENT )
      {
        v14 = DXGDEVICE::SetQueuedPresentLimit(v10, v8->QueuedPresentLimit);
      }
      else
      {
        if ( Type != D3DKMT_GET_QUEUEDLIMIT_PRESENT )
        {
          v15 = -1073741811;
LABEL_14:
          if ( (v15 & 0x80000000) == 0 && v22 )
          {
            if ( (unsigned __int64)v3 >= MmUserProbeAddress )
            {
              v3 = (_D3DKMT_SETQUEUEDLIMIT *)MmUserProbeAddress;
            }
            *v3 = *v8;
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
          if ( v28[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
          }
          if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
          }
          goto LABEL_24;
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_SETQUEUEDLIMIT::$A93923BD602231B9E75A21ABFFB5534A *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 736LL) + 8LL) + 176LL))(
                *((_QWORD *)v10 + 100),
                &v8->8);
      }
    }
    v15 = v14;
    goto LABEL_14;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
  if ( v28[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
  }
  if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v24);
  }
  return (unsigned int)v12;
}
