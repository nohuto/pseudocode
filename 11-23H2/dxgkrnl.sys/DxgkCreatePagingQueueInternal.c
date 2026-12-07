/*
 * XREFs of ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 * Callers:
 *     ?DxgkCddCreatePagingQueue@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@@Z
 *     ?VmBusCreatePagingQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreatePagingQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreatePagingQueueInternal(struct _D3DKMT_CREATEPAGINGQUEUE *a1, int a2, __int64 a3)
{
  struct _D3DKMT_CREATEPAGINGQUEUE *v4; // r15
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int128 *v7; // rax
  struct _D3DKMT_CREATEPAGINGQUEUE *v8; // rsi
  struct _KTHREAD **Current; // rax
  struct DXGDEVICE *v10; // r14
  __int64 v11; // r9
  int v12; // r12d
  __int64 PhysicalAdapterIndex; // rdx
  int v14; // r14d
  struct DXGPAGINGQUEUE *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGDEVICE *v23; // [rsp+50h] [rbp-148h] BYREF
  int v24; // [rsp+58h] [rbp-140h] BYREF
  __int64 v25; // [rsp+60h] [rbp-138h]
  char v26; // [rsp+68h] [rbp-130h]
  struct _D3DKMT_CREATEPAGINGQUEUE *v27; // [rsp+70h] [rbp-128h]
  _QWORD v28[2]; // [rsp+78h] [rbp-120h] BYREF
  struct _D3DKMT_CREATEPAGINGQUEUE *v29; // [rsp+88h] [rbp-110h]
  struct DXGDEVICE *v30; // [rsp+90h] [rbp-108h] BYREF
  struct DXGPAGINGQUEUE *v31; // [rsp+98h] [rbp-100h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-F8h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-E8h]
  _BYTE v34[160]; // [rsp+C0h] [rbp-D8h] BYREF

  v4 = a1;
  v27 = a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2117;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2117);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 2117);
  v32 = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    v6 = MmUserProbeAddress;
    v7 = (__int128 *)v4;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v7 = (__int128 *)MmUserProbeAddress;
    }
    v32 = *v7;
    v33 = v7[1];
    v8 = (struct _D3DKMT_CREATEPAGINGQUEUE *)&v32;
    v29 = (struct _D3DKMT_CREATEPAGINGQUEUE *)&v32;
  }
  else
  {
    v8 = v4;
    v29 = v4;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  v30 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v23, v8->hDevice, Current, &v30);
  v10 = v30;
  if ( !v30 )
  {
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
LABEL_37:
    if ( v23 && _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v30);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v34, (__int64)v10, 0, v11, 0);
  v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v34, 0LL);
  if ( v12 >= 0 )
  {
    PhysicalAdapterIndex = v8->PhysicalAdapterIndex;
    if ( (unsigned int)PhysicalAdapterIndex < *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 288LL) )
    {
      v31 = 0LL;
      v14 = DXGDEVICE::CreatePagingQueue(v10, PhysicalAdapterIndex, v8->Priority, &v31);
      if ( v14 < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
        if ( v28[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
        }
        if ( !v23 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        v15 = v31;
        v8->hSyncObject = *(_DWORD *)(*((_QWORD *)v31 + 5) + 40LL);
        v8->FenceValueCPUVirtualAddress = *(void **)(*((_QWORD *)v15 + 5) + 56LL);
        v8->hPagingQueue = *((_DWORD *)v15 + 6);
        if ( a2 )
        {
          if ( (unsigned __int64)v4 >= MmUserProbeAddress )
          {
            v4 = (struct _D3DKMT_CREATEPAGINGQUEUE *)MmUserProbeAddress;
          }
          *(_OWORD *)&v4->hDevice = *(_OWORD *)&v8->hDevice;
          *(_OWORD *)&v4->FenceValueCPUVirtualAddress = *(_OWORD *)&v8->FenceValueCPUVirtualAddress;
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
        if ( v28[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
        }
        if ( !v23 )
        {
          goto LABEL_20;
        }
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
      }
LABEL_20:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v24);
        }
      }
      return (unsigned int)v14;
    }
    WdLogSingleEntry1(3LL, PhysicalAdapterIndex);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    goto LABEL_37;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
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
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v24);
  }
  return (unsigned int)v12;
}
