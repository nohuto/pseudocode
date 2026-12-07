/*
 * XREFs of DxgkQueryResourceInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryResourceInfoFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // r8
  _OWORD *v7; // rax
  struct DXGDEVICE *v8; // rbx
  _KEVENT *v9; // r14
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // r14d
  HANDLE v13; // r15
  NTSTATUS v14; // eax
  __int64 v15; // r8
  PVOID v16; // r12
  int Resource; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // sf
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  struct DXGDEVICE *v33; // [rsp+50h] [rbp-138h] BYREF
  int v34; // [rsp+58h] [rbp-130h] BYREF
  __int64 v35; // [rsp+60h] [rbp-128h]
  char v36; // [rsp+68h] [rbp-120h]
  PVOID Object; // [rsp+70h] [rbp-118h] BYREF
  struct DXGDEVICE *v38; // [rsp+78h] [rbp-110h] BYREF
  char v39; // [rsp+80h] [rbp-108h]
  struct DXGDEVICE *v40; // [rsp+88h] [rbp-100h] BYREF
  HANDLE Handle[2]; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-E8h]
  __int64 v43; // [rsp+B0h] [rbp-D8h]
  _BYTE v44[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v34 = -1;
  v35 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2073;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2073);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v34, 2073);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( !v36 )
    {
      return 3221225485LL;
    }
    v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_31:
    if ( v23 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v34);
    }
    return 3221225485LL;
  }
  *(_OWORD *)Handle = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v7 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v7 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)Handle = *v7;
  v42 = v7[1];
  v40 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v33, (unsigned int)Handle[0], Current, &v40);
  v8 = v40;
  if ( !v40 )
  {
    v24 = LODWORD(Handle[0]);
    WdLogSingleEntry2(2LL, LODWORD(Handle[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v24,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( !v36 )
    {
      return 3221225485LL;
    }
    LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_31;
  }
  v38 = v40;
  v9 = (_KEVENT *)*((_QWORD *)v40 + 2);
  if ( !KeReadStateEvent(v9 + 4) )
  {
    KeWaitForSingleObject(&v9[4], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)v8 + 17), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventBlockThread, v26, 40);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)v8 + 17), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
  }
  v39 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v44, (__int64)v8, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v44, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v8, v11);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v38);
    if ( !v33 )
    {
LABEL_41:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v34);
      }
      return v12;
    }
LABEL_39:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
    }
    goto LABEL_41;
  }
  Object = 0LL;
  v13 = Handle[1];
  v14 = ObReferenceObjectByHandle(Handle[1], 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
  v12 = v14;
  v16 = Object;
  if ( v14 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v14 >= 0 )
    {
      Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
                   (__int64)v8,
                   Handle,
                   v15,
                   (__int64)Object);
      ObfDereferenceObject(v16);
      if ( Resource < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v38);
        if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
        if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v34);
        }
        return (unsigned int)Resource;
      }
      else
      {
        if ( a1 + 40 > MmUserProbeAddress || a1 + 40 <= a1 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *(_OWORD *)a1 = *(_OWORD *)Handle;
        *(_OWORD *)(a1 + 16) = v42;
        *(_QWORD *)(a1 + 32) = v43;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v38);
        if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
        if ( v36 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v34);
          }
        }
        return 0LL;
      }
    }
    WdLogSingleEntry3(3LL, (__int64)v8, (__int64)v13, v14);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v38);
    if ( !v33 )
    {
      goto LABEL_41;
    }
    goto LABEL_39;
  }
  WdLogSingleEntry3(3LL, (__int64)v8, (__int64)v13, -1073741788LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v38);
  if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 )
  {
    LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v34);
    }
  }
  return 3221225508LL;
}
